#include <stdio.h>

int main(){

    // Declarar os nomes dos produtos em estoque
    char produtoA[30] = "Produto A";
    char produtoB[30] = "Produto B";
    
    // Declaro a quantidade de produtos no estoque, utilizando o unsigned para que o estoque nunca seja negativo
    unsigned int estoqueA = 1000;
    unsigned int estoqueB = 2000;

    // Preço do produto
    float valorA = 10.50;
    float valorB = 20.40;

    // Quantidade mínima para produtos no estoque
    unsigned int estoqueMinimoA = 500;
    unsigned int estoqueMinimoB = 1000;
    
    // valor de todos os produtos
    double valorTotalA;
    double valorTotalB;

    int resA = estoqueA > estoqueMinimoA;
    int resB = estoqueB > estoqueMinimoB;

    //Exibir as informações dos produtos
    printf("Produto %s tem estoque %u e o valor comunitário é de R$ %.2f\n", produtoA, estoqueA, valorA);
    printf("Produto %s tem estoque %u e o valor comunitário é de R$ %.2f\n", produtoB, estoqueB, valorB);

    //Comparação com valor mínimo de estoque

    if (estoqueA >= estoqueMinimoA)
    {
        printf("Temos produto no estoque\n");
    }
    else
    {
        printf("Não temos produto no estoque\n");
    }

    if ( estoqueB >= estoqueMinimoB)
    {
        printf("Temos produto no estoque\n");
    }
    else
    {
        printf("Não temos produto no estoque\n");
    }
    

    // Comparação dos valores totais dos produtos

    printf("O valor total de A é maior que o valor total de B : %d\n", (estoqueA * valorA) > (estoqueB * valorB));

    return 0;

}