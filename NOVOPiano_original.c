#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include <conio.h>

// Struct que representa uma nota musical
typedef  struct {
    char nome[3];      // Exemplo: "C", "C#", "D"
    int oitava;        // Exemplo: 4, 5, 3
    double frequencia; // Frequencia em Hz
} Nota;

Nota notas_base[] = {
    {"C", 4, 261.63},    // 0 DO
    {"C#", 4, 277.18},    
    {"D", 4, 293.66},    // 2 RE
    {"D#", 4, 311.13},    
    {"E", 4, 329.63},    // 4 MI
    {"F", 4, 349.23},    // 5 FA
    {"F#", 4, 369.99},   
    {"G", 4, 392.00},    // 7 SOL
    {"G#", 4, 415.30},   
    {"A", 4, 440.00},    // 9 LA
    {"A#", 4, 466.16},    
    {"B", 4, 493.88}     //10 SI
};

DWORD WINAPI tocarThread(LPVOID freq)
{
    Beep((int)(intptr_t)freq, 200);
    return 0;
}

void tocarNota(char tecla)
{
    int nota_id = -1;

    switch (tecla)
    {
    case 's':
    case 'S':
        nota_id = 0;
        break;
    case 'd':
    case 'D':
        nota_id = 2;
        break;
    case 'f':
    case 'F':
        nota_id = 4;
        break;
    case 'g':
    case 'G':
        nota_id = 5;
        break;
    case 'h':
    case 'H':
        nota_id = 7;
        break;
    case 'j':
    case 'J':
        nota_id = 9;
        break;
    case 'k':
    case 'K':
        nota_id = 10;
        break;
    case 'l':
    case 'L':
        nota_id = 1;
        break;
    }
    
    if (nota_id != -1)
    {
        Nota nota = (Nota)notas_base[nota_id];
        CreateThread(NULL, 0, tocarThread, (LPVOID)(intptr_t) nota.frequencia, 0, NULL);
    }
}

typedef struct
{
    int varLinha;
} NumeroLinha;

NumeroLinha *numerolinha;

int main()
{
    FILE *arq;
    FILE *mus1;
    FILE *mus2;
    FILE *mus3;
    FILE *mus4;
    FILE *donota;
    FILE *do8;
    FILE *fa;
    FILE *la;
    FILE *mi;
    FILE *re;
    FILE *si;
    FILE *sol;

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

    mus1 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Musicas\\musica1.txt", "r");
    mus2 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Musicas\\musica2.txt", "r");
    mus3 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Musicas\\musica3.txt", "r");
    mus4 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Musicas\\musica4.txt", "r");

    donota = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\do.txt", "r");
    do8    = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\do9.txt", "r");
    fa     = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\fa.txt", "r");
    la     = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\la.txt", "r");
    mi     = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\mi.txt", "r");
    re     = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\re.txt", "r");
    si     = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\si.txt", "r");
    sol    = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Notas\\sol.txt", "r");

    arq = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\ArquivoUsuario.txt", "w+");

    switch (resposta)
    {

    case 1:

        for (int i = 0; i < 6; i++)
        {

            if (i == 0)
            {
                rewind(donota);
                while ((c = fgetc(donota)) != EOF)
                {
                    putchar(c);
                }
            }
            else if (i == 1)
            {
                rewind(re);
                while ((c = fgetc(re)) != EOF)
                {
                    putchar(c);
                }
            }
            else if (i == 2)
            {
                rewind(mi);
                while ((c = fgetc(mi)) != EOF)
                {
                    putchar(c);
                }
            }
            else
            {
                rewind(fa);
                while ((c = fgetc(fa)) != EOF)
                {
                    putchar(c);
                }
            }

            gravar = _getch();
            tocarNota(gravar);
            fputc(gravar, arq);
            Sleep(1);
            system("cls");
            Sleep(1);
        }
        rewind(arq);

        fgets(linha2, sizeof(linha2), arq);
        fgets(linha1, sizeof(linha1), mus1);

        if (strcmp(linha1, linha2) == 0)
            printf("As primeiras linhas da música 1 são iguais.\n");

        Sleep(50000);
        break;

    case 2:
        for (int i = 0; i < 7; i++)
        {

            if (i == 0 || i == 1)
            {
                rewind(donota);
                while ((c = fgetc(donota)) != EOF)
                {
                    putchar(c);
                }
            }
            else if (i == 2 || i == 3 || i == 6)
            {
                rewind(sol);
                while ((c = fgetc(sol)) != EOF)
                {
                    putchar(c);
                }
            }
            else
            {
                rewind(la);
                while ((c = fgetc(la)) != EOF)
                {
                    putchar(c);
                }
            }

            gravar = _getch();
            tocarNota(gravar);
            fputc(gravar, arq);
            Sleep(1000);
            system("cls");
        }
        rewind(arq);

        fgets(linha2, sizeof(linha2), arq);
        fgets(linha1, sizeof(linha1), mus2);

        if (strcmp(linha1, linha2) == 0)
            printf("As primeiras linhas da música 2 são iguais.\n");

        Sleep(50000);
        break;

    case 3:
        for (int i = 0; i < 15; i++)
        {

            if (i == 0 || i == 1 || i == 6 || i == 11 || i == 12)
            {
                rewind(mi);
                while ((c = fgetc(mi)) != EOF)
                {
                    putchar(c);
                }
            }
            else if (i == 2 || i == 5)
            {
                rewind(fa);
                while ((c = fgetc(fa)) != EOF)
                {
                    putchar(c);
                }
            }
            else if (i == 3 || i == 4)
            {
                rewind(sol);
                while ((c = fgetc(sol)) != EOF)
                {
                    putchar(c);
                }
            }
            else if (i == 7 || i == 10 || i == 13 || i == 14)
            {
                rewind(re);
                while ((c = fgetc(re)) != EOF)
                {
                    putchar(c);
                }
            }
            else if (i == 8 || i == 9)
            {
                rewind(donota);
                while ((c = fgetc(donota)) != EOF)
                {
                    putchar(c);
                }
            }

            gravar = _getch();
            tocarNota(gravar);
            fputc(gravar, arq);
            Sleep(1000);
            system("cls");
        }
        rewind(arq);

        fgets(linha2, sizeof(linha2), arq);
        fgets(linha1, sizeof(linha1), mus3);

        if (strcmp(linha1, linha2) == 0)
            printf("As primeiras linhas da música 3 são iguais.\n");

        Sleep(50000);
        break;

    case 4:
        for (int i = 0; i < 10; i++)
        {
            gravar = _getch();
            tocarNota(gravar);
            fputc(gravar, arq);
            Sleep(1000);
            system("cls");
        }
        rewind(arq);

        fgets(linha2, sizeof(linha2), arq);
        fgets(linha1, sizeof(linha1), mus4);

        if (strcmp(linha1, linha2) == 0)
            printf("As primeiras linhas da música 4 são iguais.\n");

        Sleep(50000);
        break;

    case 5:
        while (gravar != 'q')
        {
            gravar = _getch();
            tocarNota(gravar);
            fputc(gravar, arq);
            Sleep(1000);
            system("cls");
        }
        break;
    }

    fclose(mus1);
    fclose(mus2);
    fclose(mus3);
    fclose(mus4);
    fclose(arq);

    fclose(donota);
    fclose(do8);
    fclose(fa);
    fclose(la);
    fclose(mi);
    fclose(re);
    fclose(si);
    fclose(sol);

    free(numerolinha);

    return 0;
}
