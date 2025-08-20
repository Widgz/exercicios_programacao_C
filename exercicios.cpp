#include <stdio.h>
#include <string.h>

void exercicio1();
void exercicio2();
void exercicio3();
void exercicio4();
void exercicio5();
void exercicio6();
int exercicio7(int vetor[], int tamanho);

int main() {

    //exercicio1();
    //exercicio2();
    //exercicio3();
    //exercicio4();
    //exercicio5();
    //exercicio6();

    int vetorInt[5] = { 1,2,3,4,5 };
    int tamanho = 5;

    printf("%d", exercicio7(vetorInt, tamanho));

    return 0;
}

void exercicio1() {
    
    int numeros[5];

    for (int i = 0; i < 5; i++) {

        printf("Digite um numero para a posicao %d no array: ", i);
        scanf_s("%d", &numeros[i]);
    }

    for (int j = 4; j >= 0; j--) {
        printf("O numero na posicao %d do array eh: %d\n", j, numeros[j]);
    }

}

void exercicio2() {

    int numeros[10];
    int incremento;
    int soma;

    incremento = 1;

    for (int i = 0; i < 10; i++) {
                
        numeros[i] = incremento;
        incremento++;

    }

    soma = 0;

    for (int j = 0; j < 10; j++) {

        soma += numeros[j];

    }

    printf("A soma de todos os elementos do array eh %d", soma);
}

void exercicio3() {

    float numeros[5];

    float maior;
    float menor;

    for (int i = 0; i < 5; i++) {

        printf("Digite um numero decimal para a posicao %d do array: ", i);
        scanf_s("%f", &numeros[i]);

    }

    maior = numeros[0];
    menor = numeros[0];

    for (int j = 0; j < 5; j++) {

        if (numeros[j] > maior) {
            maior = numeros[j];
        }

        if (numeros[j] < menor) {
            menor = numeros[j];
        }

    }
    printf("O menor numero digitado foi %.1f, enquanto o maior numero digitado foi %.1f", menor, maior);

}

void exercicio4() {
    char nome[30];
    char nomeInvertido[30];
    int j = 0;

    printf("Ola, digite seu nome: ");
    scanf_s("%s", nome, 30);

    printf("%s\n", nome);

    int tamanho = strlen(nome);

    for (int i = tamanho - 1; i >=0 ; i--) {
        nomeInvertido[j] = nome[i];
        j++;
    }
    nomeInvertido[j] = '\0';

    printf("%s\n", nomeInvertido);
}

void exercicio5() {

    char str1[50];
    char str2[50];

    printf("Digite uma palavra: ");
    scanf_s("%s", str1, 50);

    printf("Digite outra palavra: ");
    scanf_s("%s", str2, 50);

    strcat_s(str1, " ");
    strcat_s(str1, str2);

    printf("Unindo as strings: %s", str1);

}

void exercicio6() {

    char str1[50];
    char letra;
    int repeticoesLetra = 0;

    printf("Informe uma palavra: ");
    scanf_s("%s", str1, 50);

    printf("Informe uma letra: ");
    scanf_s(" %c", &letra);

    int tamanho = strlen(str1);

    for (int i = 0; i < tamanho; i++) {

        if (str1[i] == letra) {
            repeticoesLetra++;
        }
    }

    printf("A letra %c apareceu %d vezes na palavra informada (%s)", letra, repeticoesLetra, str1);

}

int exercicio7(int vetor[], int tamanho) {

    int soma = 0;

    for (int i = 0; i < tamanho; i++) {
        soma += vetor[i];
    }
    return soma;
}