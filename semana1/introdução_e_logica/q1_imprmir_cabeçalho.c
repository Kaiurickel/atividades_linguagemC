#include <stdio.h>

int main() {
    char modulo[100];
    char versao[100];
    int ano;
    int i;
    
    printf("Digite o nome do módulo: ");
    fgets(modulo, sizeof(modulo), stdin);
    
    for (i = 0; modulo[i] != '\0'; i++) {
        if (modulo[i] == '\n') {
            modulo[i] = '\0';
            break;}
    }
        
    printf("Digite a versão: ");
    scanf("%99s", versao);

    for (i = 0; versao[i] != '\0'; i++) {
        if (versao[i] == '\n') {
            versao[i] = '\0';
            break;}
    }

    printf("Digite o ano: ");
    scanf("%d", &ano);
    
    printf("\n               LOG DE EXECUCAO                    \n");
    printf("Modulo  : %s\n", modulo);
    printf("Versao  : %s\n", versao);
    printf("Ano     : %d\n", ano);
    printf("Status  : Inicializado com sucesso.\n");
    
    return 0;
}
