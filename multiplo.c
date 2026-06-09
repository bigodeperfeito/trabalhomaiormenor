#include <stdio.h>

int main(){
    int numero, multiplo;

    printf("Digite o múltiplo: ");
    scanf("%d", &multiplo);
    
    printf("Digite o número: ");
    scanf("%d", &numero);

    if (numero % multiplo == 0){
        printf("E divisível \n");
    } else {
        printf("Não é divisível \n");
    }
    return 0;
}