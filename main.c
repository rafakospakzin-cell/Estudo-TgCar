#include <stdio.h>
#include <windows.h>



int main() {
    // Configuração dos caracteres
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char lugar;

    printf("Olá mundo");
    printf("Onde estou ?");
    scanf("%s", &lugar);

    return 0;
}