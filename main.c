#include <stdio.h>
#include <windows.h>



int main() {
    // Configuração dos caracteres
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char lugar[50];

    printf("Olá mundo\n");
    printf("Onde estou ?\n");
    scanf("%s", &lugar);
    printf("Estou no %s? O que é isso?\n", lugar);


    return 0;
}