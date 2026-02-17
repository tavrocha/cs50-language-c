#include <stdio.h>
#include <string.h>

int main(void)
{
    printf("hello, world\n");
}
/*
========================================
CS50 -> C PADRÃO (GUIA RÁPIDO DE ENTRADA)
Para usar em vez de #include <cs50.h>
========================================

INCLUDES MAIS USADOS
----------------------------------------
#include <stdio.h>    // printf, scanf, fgets
#include <string.h>   // strlen, strcpy, strcmp, strcspn
#include <stdlib.h>   // atoi, atof, malloc, free
#include <ctype.h>    // isdigit, isalpha, toupper, tolower
#include <math.h>     // pow, sqrt, ceil, floor, round


----------------------------------------
get_string(prompt)  ->  fgets + ajuste do '\n'
----------------------------------------
char texto[100];

printf("Digite algo: ");
fgets(texto, sizeof(texto), stdin);

// remove o '\n' do final se existir
texto[strcspn(texto, "\n")] = '\0';


----------------------------------------
get_int(prompt)  ->  scanf("%d", &var)
----------------------------------------
int valor;

printf("Digite um inteiro: ");
scanf("%d", &valor);

// versão segura com validação
while (scanf("%d", &valor) != 1) {
    printf("Valor inválido. Tente novamente: ");
    while (getchar() != '\n'); // limpa o buffer
}


----------------------------------------
get_float(prompt)  ->  scanf("%f", &var)
----------------------------------------
float numero;

printf("Digite um float: ");
scanf("%f", &numero);


----------------------------------------
get_double(prompt)  ->  scanf("%lf", &var)
----------------------------------------
double numero;

printf("Digite um double: ");
scanf("%lf", &numero);


----------------------------------------
get_long(prompt)  ->  scanf("%ld", &var)
----------------------------------------
long numero;

printf("Digite um long: ");
scanf("%ld", &numero);


----------------------------------------
get_char(prompt)  ->  scanf(" %c", &var)
(espaco antes do %c ignora ENTER pendente)
----------------------------------------
char letra;

printf("Digite uma letra: ");
scanf(" %c", &letra);


========================================
OBSERVAÇÕES IMPORTANTES
========================================
1) Sempre use & nas variáveis numéricas com scanf.
2) Prefira fgets para ler texto com espaços.
3) Limpe o buffer quando validar entradas com scanf.
4) As bibliotecas abaixo já são padrão do C:
   stdio.h, stdlib.h, string.h, ctype.h, math.h, time.h

========================================
EXEMPLO COMPLETO SEM CS50
========================================

#include <stdio.h>
#include <string.h>

int main(void)
{
    char nome[100];
    int idade;

    printf("Nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    printf("Idade: ");
    scanf("%d", &idade);

    printf("Olá %s, você tem %d anos.\n", nome, idade);
    return 0;
}

*/
