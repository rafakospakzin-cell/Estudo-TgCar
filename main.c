#include <stdio.h>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char nome[50];
    int opcao;
    int carro;

    printf("Olá, bem vindo ao TgCar, por favor, qual o seu nome?\n");
    scanf("%s", nome);

    printf("%s, é um prazer ter você em nossa loja, por favor, diga-nos o que lhe interessa hoje?\n", nome);
    printf("1. Comprar veiculo\n");
    printf("2. Vender veiculo\n");
    printf("3. Trocar veiculo\n");
    printf("4. Olhar estoque\n");
    printf("5. Sair\n");

    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Maravilha, no momentos temos disponivel o:\n");
            printf("1. Celta no valor de R$ 15.000\n");
            printf("2. Vectra no valor de R$ 20.000\n");
            printf("3. Palio no valor de R$ 21.000\n");
            printf("4. Astra no valor de R$ 22.000\n");
            printf("5. Gol g4 no valor de R$ 25.000\n");
            printf("6. Corolla no valor de R$ 40.000\n");
            break;

        case 2:
            printf("Você escolheu vender um veiculo!\n");
            break;

        case 3:
            printf("Você escolheu trocar um veiculo!\n");
            break;
        
        case 4:
            printf("Você escolheu olhar o estoque!\n");
            break;

        case 5:
            printf("Obrigado por nos visitar, espero que volte em breve!\n");
            break;

        default:
            printf("Opção invalida!\n");
            break;
    }

    return 0;
}