#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include <conio.h>
#include <ctype.h>

// Struct que representa uma nota musical
typedef struct
{
    char nome[3];      // Exemplo: "C", "C#", "D"
    int oitava;        // Exemplo: 4, 5, 3
    double frequencia; // Frequencia em Hz
} Nota;

Nota notas_base[] = {
    {"C", 4, 261.63}, // 0 DO
    {"C#", 4, 277.18},
    {"D", 4, 293.66}, // 2 RE
    {"D#", 4, 311.13},
    {"E", 4, 329.63}, // 4 MI
    {"F", 4, 349.23}, // 5 FA
    {"F#", 4, 369.99},
    {"G", 4, 392.00}, // 7 SOL
    {"G#", 4, 415.30},
    {"A", 4, 440.00}, // 9 LA
    {"A#", 4, 466.16},
    {"B", 4, 493.88}, // 10 SI
    {"C", 5, 523.25}  // 11 DO (oitava acima)
};

// struct que une uma Nota, uma tecla do keyboard e um arquivo
typedef struct
{
    Nota nota;
    char tecla;
    FILE *arquivo;
} NotaAsciiTecla;

typedef struct
{
    Nota nota;
    int duracao;
} NotaTemporizada;

typedef struct
{
    double frequencia;
    int duracao;
} ParametroNota;

DWORD WINAPI tocarThread(LPVOID lpParam)
{
    ParametroNota *p = (ParametroNota *)lpParam;
    Beep(p->frequencia, 200);
    Sleep(p->duracao);
    free(lpParam);
    return 0;
}

typedef struct
{
    int varLinha;
} NumeroLinha;

NumeroLinha *numerolinha;

FILE *getFileFromNota(const NotaAsciiTecla *notas_mapa, Nota nota)
{
    for (int i = 0; i < 8; i++)
    {
        if (strcmp(notas_mapa[i].nota.nome, nota.nome) == 0 && notas_mapa[i].nota.oitava == nota.oitava)
        {
            return notas_mapa[i].arquivo;
        }
    }
    return NULL;
};

Nota getNotaFromTecla(const NotaAsciiTecla *notas_mapa, char tecla)
{
    for (int i = 0; i < 8; i++)
    {
        if (notas_mapa[i].tecla == tecla)
        {
            return notas_mapa[i].nota;
        }
    }
    Nota nota_invalida = (Nota){"", -1, -1.0};
    return nota_invalida;
};

Nota tocarNotaFromTecla(const NotaAsciiTecla *notas_mapa, char tecla, int duracao)
{
    char tecla_lower = tolower(tecla);
    Nota nota_a_tocar = getNotaFromTecla(notas_mapa, tecla_lower);
    if (nota_a_tocar.frequencia != -1.0)
    {
        ParametroNota *p = malloc(sizeof(ParametroNota));
        p->frequencia = (double)(nota_a_tocar.frequencia);
        p->duracao = duracao;
        CreateThread(NULL, 0, tocarThread, p, 0, NULL);
    }
    return nota_a_tocar;
};

void tocarNotaFromNota(const NotaAsciiTecla *notas_mapa, NotaTemporizada nota_a_tocar)
{

    if (nota_a_tocar.nota.frequencia != -1.0)
    {
        ParametroNota *p = malloc(sizeof(ParametroNota));
        p->frequencia = (double)(nota_a_tocar.nota.frequencia);
        p->duracao = nota_a_tocar.duracao;
        CreateThread(NULL, 0, tocarThread, p, 0, NULL);
    }
};

int main()
{
    FILE *arq;

    numerolinha = malloc(10 * sizeof(NumeroLinha));

    arq = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Texto Piano.txt", "r");
    int numlinha = 1;
    char c;
    char gravar;
    char linha1[100], linha2[100];

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    for (int i = 0; i < 10; i++)
    {
        numerolinha[i].varLinha = 0;
    }

    while ((c = fgetc(arq)) != EOF)
    {
        if (numlinha == 1060)
        {
            Sleep(5000);
            system("cls");
        }
        putchar(c);
        numlinha++;
    }
    fclose(arq);

    int resposta;
    printf("Escolha o modo a jogar: \n");
    printf("1 - Fácil\n");
    printf("2 - Médio\n");
    printf("3 - Difícil\n");
    printf("4 - Modo Bônus\n");
    printf("5 - Modo Livre\n");
    scanf("%d", &resposta);
    getchar();

    system("cls");

    arq = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\ArquivoUsuario.txt", "w+");

    NotaAsciiTecla notas_mapa[8] = {
        {notas_base[0], 's', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\do.txt", "r")},
        {notas_base[2], 'd', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\re.txt", "r")},
        {notas_base[4], 'f', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\mi.txt", "r")},
        {notas_base[5], 'g', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\fa.txt", "r")},
        {notas_base[7], 'h', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\sol.txt", "r")},
        {notas_base[9], 'j', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\la.txt", "r")},
        {notas_base[10], 'k', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\si.txt", "r")},
        {notas_base[11], 'l', fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\do8.txt", "r")},
    };

    NotaTemporizada musica1[6] = {
        // do re mi fa fa fa
        {notas_base[0], 500},
        {notas_base[2], 300},
        {notas_base[4], 100},
        {notas_base[5], 500},
        {notas_base[5], 300},
        {notas_base[5], 100},
    };

    NotaTemporizada musica2[7] = {
        // 
        {notas_base[0], 200},
        {notas_base[0], 200},
        {notas_base[7], 200},
        {notas_base[7], 200},
        {notas_base[9], 200},
        {notas_base[9], 200},
        {notas_base[7], 200},
    };

    NotaTemporizada musica3[15] = {
        // 
        {notas_base[4], 200},
        {notas_base[4], 200},
        {notas_base[5], 200},
        {notas_base[7], 200},
        {notas_base[7], 200},
        {notas_base[5], 200},
        {notas_base[4], 200},
        {notas_base[2], 200},
        {notas_base[0], 200},
        {notas_base[0], 200},
        {notas_base[2], 200},
        {notas_base[4], 200},
        {notas_base[4], 200},
        {notas_base[2], 200},
        {notas_base[2], 200},
    };

    int progresso = 0;
    int tentativas_erradas = 0;
    NotaTemporizada *musica;
    int nr_notas;
    int max_erros = 5;
    switch (resposta)
    {
    case 1:
        musica = musica1;
        nr_notas = 6;
        break;
    case 2:
        musica = musica2;
        nr_notas = 7;
        break;
    case 3:
        musica = musica3;
        nr_notas = 15;
        break;
    // case 4: musica = musica4;
    // case 5: musica = musica5;
    default:
        break;
    }

    while (1)
    {
        Nota nota_atual = musica[progresso].nota;
        int duracao = musica[progresso].duracao;
        FILE *nota_arquivo = getFileFromNota(notas_mapa, nota_atual);
        rewind(nota_arquivo);
        while ((c = fgetc(nota_arquivo)) != EOF)
        {
            putchar(c);
        }
        Sleep(50);
        gravar = _getch();
        Nota nota_tocada = tocarNotaFromTecla(notas_mapa, gravar, duracao);
        Sleep(500);
        if (nota_atual.frequencia == nota_tocada.frequencia)
        {
            progresso++;
            tentativas_erradas = 0;
        }
        else
        {
            tentativas_erradas++;
            progresso = 0;
        }
        if (progresso == nr_notas || tentativas_erradas == max_erros - 1)
        {
            break;
        }
        printf("\n>>> progresso = %d, erros = %d\n", progresso, tentativas_erradas);
    }

    if (progresso == nr_notas)
    {
        printf("\nAs primeiras linhas da musica 1 sao iguais! Parabens!!!\n");
        Sleep(500);
        for (int jj = 0; jj < nr_notas; jj++)
        {
            printf("\n%d %s %d,", jj, musica[jj].nota.nome, musica[jj].nota.oitava);
            tocarNotaFromNota(notas_mapa, musica[jj]);
            Sleep(500);
            printf(" %d", jj);
        }
        printf("\n");
    }
    else
    {
        printf("Errou demais! Fracassado!!!\n");
    }

    fclose(arq);
    free(numerolinha);

    return 0;
}
