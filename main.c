#include <stdio.h>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char nome[50];
    int opcao;
    int compracarro;
    int vendacarro;
    char respostavenda[10];
    int trocacarro;
    char numerowhatsapp[12];
    int continuar = 1;

    printf("Olá, bem vindo ao TgCar, por favor, qual o seu nome?\n");
    scanf("%s", nome);

    printf("%s, é um prazer ter você em nossa loja, por favor, diga-nos o que lhe interessa hoje?\n", nome);

    while (continuar == 1) {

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

            scanf("%d", &compracarro);

            switch (compracarro) {
                case 1:
                    printf("Parabéns pela escolha do Celta, tenho certeza que não vai se arrepender\n");
                    break;

                case 2:
                    printf("Parabéns pela escolha do Vectra, tenho certeza que não vai se arrepender\n");
                    break;
                    
                case 3:
                    printf("Parabéns pela escolha do Palio, tenho certeza que não vai se arrepender\n");
                    break;
            }
            break;  

        case 2:
            printf("Você escolheu vender um veiculo!\n");
            printf("Por favor, me diga qual o modelo do seu veiculo ?\n");
            printf("1. Celta\n");
            printf("2. Vectra\n");
            printf("3. Palio\n");

            scanf("%d", &vendacarro);

            switch (vendacarro) {
                case 1:
                    printf("Conseguimos pagar R$ 12.500, deseja seguir com a venda ?\n");
                    scanf("%9s", respostavenda);

                    if (strcasecmp(respostavenda, "sim") == 0)  {
                        printf("Aqui está seu dinheiro, muito obrigado e volte sempre!\n");
                    }

                    else if (strcasecmp(respostavenda, "nao") == 0) {
                        printf("Tudo bem, é o melhor valor que conseguimos chegar, qualquer coisa estamos aqui, volte sempre!");
                    }

                    else {
                        printf("Resposta inválida\n");  
                    }
            break;

                case 2:
                    printf("Conseguimos pagar R$ 15.000, deseja seguir com a venda ?\n");
                    scanf("%9s", respostavenda);

                    if (strcasecmp(respostavenda, "sim") == 0)  {
                        printf("Aqui está seu dinheiro, muito obrigado e volte sempre!\n");
                    }

                    else if (strcasecmp(respostavenda, "nao") == 0) {
                        printf("Tudo bem, é o melhor valor que conseguimos chegar, qualquer coisa estamos aqui, volte sempre!");
                    }

                    else {
                        printf("Resposta inválida\n");  
                    }
            break;

                case 3:
                    printf("Conseguimos pagar R$ 16.000, deseja seguir com a venda ?\n");
                    scanf("%9s", respostavenda);

                    if (strcasecmp(respostavenda, "sim") == 0)  {
                        printf("Aqui está seu dinheiro, muito obrigado e volte sempre!\n");
                    }

                    else if (strcasecmp(respostavenda, "nao") == 0) {
                        printf("Tudo bem, é o melhor valor que conseguimos chegar, qualquer coisa estamos aqui, volte sempre!");
                    }

                    else {
                        printf("Resposta inválida\n");  
                    }
            break;
        }

        case 3:
            printf("Você escolheu trocar um veiculo!\n");
            printf("Qual veiculo o senhor tem ?\n");
            printf("1. Celta\n");
            printf("2. Vectra\n");
            printf("3. Palio\n");
            printf("4. Caso seu veículo não esteja cadastrado, deixe seu número de whatsapp conosco que entraremos em contato com você\n");
            scanf("%d", &trocacarro);

            switch (trocacarro) {
                case 1:
                    printf("No Celta, conseguimos pegar ele para troca no valor de R$ 14.000\n");
                    printf("Porém não temos veiculo neste valor, o senhor tem mais valor para complementar ?\n");
                    scanf("%9s", respostavenda);

                    if(strcasecmp(respostavenda, "sim") == 0){
                        printf("Que maravilha, vamos ver nosso estoque e você diz qual melhor te agrada!\n");
                    }

                    else if(strcasecmp(respostavenda, "nao") == 0){
                        printf("Poxa, tudo bem, caso mude de ideia estaremos pronto para te atender novamente!\n");
                    }

                    else {
                        printf("Resposta invalida\n");
                    }
                break;

                case 2:
                    printf("No Vectra, conseguimos pegar ele para troca no valor de R$ 18.500\n");
                    printf("Nessa faixa de preço, temos o Celta novinho disponível, gostaria de estar adquirindo ?\n");
                    scanf("%9s", respostavenda);

                    if(strcasecmp(respostavenda, "sim") == 0){
                        printf("Que maravilha, me acompanhe para o setor financeiro, vamos preencher as papeladas, tenho certeza que não vai se arrepender!\n");
                    }

                    else if(strcasecmp(respostavenda, "nao") == 0){
                        printf("Poxa, tudo bem, caso mude de ideia estaremos pronto para te atender novamente!\n");
                    }

                    else {
                        printf("Resposta invalida\n");
                    }
                break;

                case 3:
                    printf("No Palio, conseguimos pegar ele para troca no valor de R$ 20.000\n");
                    printf("Nesse valor, temos 2 carros disponivel, gostaria de dar uma olhada no nosso estoque?\n");
                    scanf("%9s", respostavenda);

                    if(strcasecmp(respostavenda, "sim") == 0){
                        printf("Que maravilha, vamos ver nosso estoque e você diz qual melhor te agrada!\n");
                    }

                    else if(strcasecmp(respostavenda,"nao") == 0){
                        printf("Poxa, tudo bem, caso mude de ideia estaremos pronto para te atender novamente!\n");
                    }

                    else {
                        printf("Resposta invalida\n");
                    }
                break;

                case 4:
                    printf("Por favor, digite seu número de Whatsapp:\n");
                    scanf("%s", numerowhatsapp);

                    printf("Certo, assim que possível, entraremos em contato para um melhor atendimento! Obrigado e volte sempre!\n");
                break;
            }
            break;
        
        case 4:
            printf("Você escolheu olhar o estoque!\nNo momento temos disponivel esses carros:\nCelta\nVectra\nPalio\n");
            break;

        case 5:
            printf("Obrigado por nos visitar, espero que volte em breve!\n");
            continuar = 0;
            break;

        default:
            printf("Opção invalida!\n");
            break;
    }
}
    return 0;
}