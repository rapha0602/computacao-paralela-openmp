
// arquivo: saida_ordenada_openmp.c
#include <stdio.h>
#include <omp.h>

int main(void)
{
    // Padrão MAP: utilização de parallel for para mapear iterações às threads
    #pragma omp parallel for num_threads(2) schedule(static,1) ordered
    for (int i = 1; i <= 3; i++)
    {
        int tid = omp_get_thread_num();

        // Garante a ordem global das iterações (1, 2, 3)
        #pragma omp ordered
        {
            printf("[PRINT1] T%d = %d \n", tid, i);
            printf("[PRINT2] T%d = %d \n", tid, i);
        }
    }

    return 0;
}
