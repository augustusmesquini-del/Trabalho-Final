#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

typedef struct{
    int varLinha;

}NumeroLinha;

NumeroLinha *numerolinha;

int main(){
    FILE *arq;
    FILE *mus1;
    FILE *mus2;
    FILE *mus3;
    FILE *mus4;
    //FILE *leitura;
    numerolinha = malloc(10 * sizeof(NumeroLinha));
    arq = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\Texto Piano.txt", "r");
    int numlinha = 1;
    char c = fgetc(arq);
    char gravar;
    char linha1[10], linha2[10];
    
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    for(int i=0; i<10; i++){
        numerolinha[i].varLinha = 0;
    }

    while((c = fgetc(arq)) != EOF && numlinha) {
        if (numlinha == 1080) {
            Sleep(5000);
            system("cls");
        }
        putchar(c);
        numlinha++;
    }
    fclose(arq);
    numlinha = 1;
    
    int resposta;
    printf("Escolha o modo a jogar: \n");
    printf("1 - Fácil\n");
    printf("2 - Médio\n");
    printf("3 - Difícil\n");
    printf("4 - Modo Bônus\n");
    printf("5 - Modo Livre\n");
    scanf("%d", &resposta);
    
    system("cls");
    
    mus1 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\musica1.txt", "r");
    mus2 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\musica2.txt", "r");
    mus3 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\musica3.txt", "r");
    mus4 = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\musica4.txt", "r");
    arq = fopen("C:\\Users\\Augustus\\Desktop\\Trabalhos Uenp\\Programacao\\Programacao Disco(C)\\Trabalho Final\\ArquivoUsuario.txt", "w+");

    switch(resposta){
        case 1:
            
            if(arq == NULL){
                printf("Erro na abertura do arquivo");
                exit(1);
            }
            //leitura = fopen("ARQUIVO DA PARTITURA 1", "r");

            for(int i=0; i<10; i++){    
                //while((c = fgetc(leitura)) != EOF && numerolinha[i].varLinha != XX(ONDE A PARTITURA TROCA DE NOTA!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!)) {
                //    putchar(c);
                //    (numerolinha[i].varLinha)++;
                //}
                scanf(" %c", &gravar);
                fputc(gravar, arq);
                system("cls");
            }
            rewind(arq);
            if (fgets(linha2, sizeof(linha2), arq) == NULL) {
                printf("Erro ao ler o arquivo do usuário.\n");
                return 1;
            }
                if (fgets(linha1, sizeof(linha1), mus1) != NULL) {
                    if (strcmp(linha1, linha2) == 0)
                    printf("As primeiras linhas da música 1 são iguais.\n");
                    }
            //fclose(leitura);
            break;

        case 2: 

            if(arq == NULL){
                printf("Erro na abertura do arquivo");
                exit(1);
            }     
            //leitura = fopen("ARQUIVO DA PARTITURA 2", "r");  

            for(int i=0; i<10; i++){    
                //while((c = fgetc(leitura)) != EOF && numerolinha[i].varLinha != XX(ONDE A PARTITURA TROCA DE NOTA!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!)) {
                //    putchar(c);
                //    (numerolinha[i].varLinha)++;
                //}
                scanf(" %c", &gravar);
                fputc(gravar, arq);
                system("cls");
            }
            rewind(arq);
            if (fgets(linha2, sizeof(linha2), arq) == NULL) {
                printf("Erro ao ler o arquivo do usuário.\n");
                return 1;
                }

            if (fgets(linha1, sizeof(linha1), mus2) != NULL) {
                if (strcmp(linha1, linha2) == 0)
                printf("As primeiras linhas da música 2 são iguais.\n");
                }    
            //fclose(leitura);  
            break; 
            
        case 3:

            if(arq == NULL){
                printf("Erro na abertura do arquivo");
                exit(1);
            } 
            //leitura = fopen("ARQUIVO DA PARTITURA 3", "r");  

            for(int i=0; i<10; i++){    
                //while((c = fgetc(leitura)) != EOF && numerolinha[i].varLinha != XX(ONDE A PARTITURA TROCA DE NOTA!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!)) {
                //    putchar(c);
                //    (numerolinha[i].varLinha)++;
                //}
                scanf(" %c", &gravar);
                fputc(gravar, arq);
                system("cls");
            }
            rewind(arq);
            if (fgets(linha2, sizeof(linha2), arq) == NULL) {
                printf("Erro ao ler o arquivo do usuário.\n");
                return 1;
                }
            if (fgets(linha1, sizeof(linha1), mus3) != NULL) {
                if (strcmp(linha1, linha2) == 0)
                printf("As primeiras linhas da música 3 são iguais.\n");
                }
            //fclose(leitura);
            break;

            case 4:

                if(arq == NULL){
                    printf("Erro na abertura do arquivo");
                    exit(1);
                } 
                //leitura = fopen("ARQUIVO DA PARTITURA 3", "r");

                for(int i=0; i<10; i++){    
                    //while((c = fgetc(leitura)) != EOF && numerolinha[i].varLinha != XX(ONDE A PARTITURA TROCA DE NOTA!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!)) {
                    //    putchar(c);
                    //    (numerolinha[i].varLinha)++;
                    //}
                    scanf(" %c", &gravar);
                    fputc(gravar, arq);
                    system("cls");
                }
                rewind(arq);
                if (fgets(linha2, sizeof(linha2), arq) == NULL) {
                    printf("Erro ao ler o arquivo do usuário.\n");
                    return 1;
                }
                if (fgets(linha1, sizeof(linha1), mus4) != NULL) {
                    if (strcmp(linha1, linha2) == 0)
                    printf("As primeiras linhas da música 4 são iguais.\n");
                    }
                //fclose(leitura);
                break;

            case 5:
                     
                while(1){    
                    scanf(" %c", &gravar);
                    fputc(gravar, arq);
                    system("cls");
                }
                break;

    }

    fclose(mus1);
    fclose(mus2);
    fclose(mus3);
    fclose(mus4);
    fclose(arq);
    
    
    return 0;
}