#include <stdio.h>

void listarNotas(float notas[],int quantidade);
float calculaMedia(float notas[],int quantidade);

int main(){
    char aluno[5];
    float notas[5];
    int opcao;
    int quantidade;
    int quantidadenotas;
    
    printf("Digite a opção: \n");
    printf("1 - Cadastrar Aluno \n");
    printf("2 - Mostrar maior nota \n");
    printf("3 - Mostrar menor nota \n");
    printf("4 - Alunos aprovados \n");
    printf("5 - Alunos reprovados \n");
    printf("6 - Notas acima da media \n");
    printf("0 - Sair \n");

    scanf("%d", opcao);


    do{ 
        switch(opcao){
            case 1:
                printf("Digite o nome do aluno \n");
                scanf("%c", &aluno[quantidade]);
                quantidade ++;
                printf("Digite a nota do aluno \n");
                scanf("%f", &notas[quantidadenotas]);
                quantidadenotas ++;
            break;
    
            case 2:
                listarNotas(notas, quantidade);
            break;
    
            case 3:
                    printf("Média: %.2f \n", calculaMedia(notas, quantidadenotas));
            break;
        }
    }while (opcao != 0);
    {
        return 0;
    }
}

void listarNotas(float notas[], int quantidadenotas){
    for(int i = 0; i < quantidadenotas; i++){
        printf("%.1f\n", notas[i]);
    }
}