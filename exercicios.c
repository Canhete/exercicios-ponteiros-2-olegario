/* 
Questão 1:
Código:

#include <stdio.h>
int main() {
    int valor = 10;
    int *ptr = &valor;
    *ptr = *ptr + 5;
    printf("%d\n", valor);
    return 0;
}

Qual será a saída do programa?
Dica: Lembre-se que o operador * pode ser usado tanto para declarar um ponteiro quanto para acessar o valor para o qual ele aponta (dereferenciar).

Resposta: 
O programa exibirá como saída o valor 15, pois o valor da variável foi alterado indiretamente pelo uso da variável de ponteiro, no caso ptr recebeu o endereço de memória da variável valor, mas ao usar *ptr, o comando alterou o valor ao qual o ponteiro aponta, ou seja, a variável valor, retornando 10 + 5 = 15.


Questão 2:
Código:

#include <stdio.h>
int main() {
    int numeros[] = {10, 20, 30, 40, 50};
    int *ptr = numeros;
    ptr = ptr + 3;
    printf("%d\n", *ptr);
    return 0;
}

Qual será a saída do programa?
Dica: O nome de um vetor em C pode ser tratado como um ponteiro para o seu primeiro elemento. Somar um inteiro a um ponteiro o move para as posições seguintes na memória, de acordo com o tamanho do tipo de dado.

Resposta:
Foi declarado um vetor, então os espaços de memória foram "fixados" a partir da variável nome do vetor, pois o nome do vetor funciona como um ponteiro que indica aonde o vetor começa e a alocação de memória em vetores se dá maneira contínua, ou seja, os valores ocupam endereços de memória contínuos um atrás do outro. Como *ptr aponta para o vetor "numeros", ele recebe o endereço de memória de "numeros". O código por ter utilizado ptr, altera o endereço de memória para qual o ponteiro aponta para 3 endereços depois no sentido do vetor, chegando no equivalente à posição 3 do vetor, como o printf utiliza *ptr, o código imprime o espaço de memória para o qual o ponteiro aponta, no caso é o valor 40.


Questão 3:
Código:

#include <stdio.h>
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int *p = arr;
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += *(p + i);
    }
    printf("%d\n", sum);
    return 0;
}

Qual é o valor final da variável sum impresso na tela?
Dica: A notação de ponteiro *(p + i) é equivalente à notação de índice de vetor p[i].

Resposta:
Há a declaração de um array e em seguida um ponteiro para armazenar o endereço de memória do início do vetor. Em seguida chega no laço de repetição que percorre todos os índices do vetor, iniciando do índice 0, como *(p + i) é equivalente à p[i], a cada repetição o valor para qual o ponteiro aponta é armazenado e somado à variável sum, depois disso o ponteiro "salta" um endereço de memória do vetor e aponta para a próxima posição do vetor, o espaço de memória desse espaço é armazenado e somado na variável sum e o ciclo se repete até o fim do vetor. No final o printf deve retornar o valor da soma de todos elemnentos do vetor.


Questão 4:
Código:

#include <stdio.h>
void modificar(int **ptr_ptr) {
    int *novo_ptr = *ptr_ptr + 2;
    *ptr_ptr = novo_ptr;
}

int main() {
    int vetor[] = {11, 22, 33, 44, 55};
    int *ptr = vetor;
    modificar(&ptr);
    printf("%d\n", *ptr);
    return 0;
}

Qual será a saída do programa?
Dica: A função modificar recebe o endereço de memória de um ponteiro (int **). Alterar o conteúdo de *ptr_ptr dentro da função irá alterar para onde o ponteiro ptr original (na função main) aponta.

Reposta: 
No código, há uma função que recebe como argumento o endereço de memória ocupado por um ponteiro, ou seja, um ponteiro de ponteiro. A função recebe esse endereço de memória e o valor para qual o ponteiro aponta é alterado para ser somado com +2 e armazenado noutro ponteiro, então o ponteiro de entrada é atualizado com o valor obtido dessa soma. No bloco principal (main), há um vetor e um ponteiro para esse vetor, em seguida essa função é aplicada ao endereço de memória da variável de ponteiro. Como a função modifica o endereço para qual o ponteiro aponta e não o espaço para o qual aponta, ele modificará o índice 2 do vetor, ou seja, 33.


Questão 5:
Código:

#include <stdio.h>
int main() {
    int mat[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int *ptr = &mat[0][0];
    printf("%d\n", *(ptr + 4));
    return 0;
}

Qual será a saída do código?
Dica: Matrizes multidimensionais em C são armazenadas na memória de forma contígua (uma linha após a outra). Para a aritmética de ponteiros, você pode pensar nela como um grande vetor unidimensional. 

Resposta:
Foi declarado uma matriz 2x3, já com os elementos e um ponteiro para o endereço de memória dessa matriz. Como as matrizes são armazenadas de forma contínua, uma atrás da outra, como se fosse um grande vetor unidimensional, a lógica dos ponteiros funciona da mesma forma: o printf() solicita a impressão do valor para qual o valor aponta só com argumento do endereço que ele aponta +4, ou seja, o ponteiro irá pular 4 endereços no vetor que armazena a matriz e irá parar no endereço 4, que na matriz é o equivalente ao endereço de memória do valor 4 na matriz, como é *ptr, o valor 5 que é cujo espaço de memório o ponteiro está apontando é impresso.

*/