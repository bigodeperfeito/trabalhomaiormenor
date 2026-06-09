#include <stdio.h>

int main(){
    int senha, tentativa;

    printf("Crie uma senha: ");
    scanf("%d", &senha);

    do {
    printf("Digite a senha: ");
    scanf("%d", &tentativa);

    if (tentativa == senha){
        printf("Senha correta \n");
    }else{
        printf("Senha incorreta\n");
    }
    } while (tentativa != senha);
    return 0;
}