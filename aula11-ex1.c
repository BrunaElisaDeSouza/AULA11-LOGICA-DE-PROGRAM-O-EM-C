#include <stdio.h>
#include <string.h>

#define TOTAL_ALUNOS 5

int main() {
    
    char nomes[TOTAL_ALUNOS][50];
   
    float notas[TOTAL_ALUNOS];
    
    float soma = 0.0;
    float media = 0.0;

   
    for (int i = 0; i < TOTAL_ALUNOS; i++) {
        printf("Digite o nome do aluno %d: ", i + 1);
        scanf("%49s", nomes[i]); 

        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        
       
        soma += notas[i]; 
        printf("\n");
    }


    media = soma / TOTAL_ALUNOS;
    printf("--- RESULTADO ---\n");
    printf("Média da turma: %.2f\n\n", media);

   
    printf("Alunos com nota igual ou maior que a média:\n");
    for (int i = 0; i < TOTAL_ALUNOS; i++) {
        if (notas[i] >= media) {
            printf("- %s (Nota: %.2f)\n", nomes[i], notas[i]);
        }
    }

    return 0;
}