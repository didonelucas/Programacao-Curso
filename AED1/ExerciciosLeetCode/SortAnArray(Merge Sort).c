/*
 Given an array of integers nums, sort the array in ascending order and return it.

You must solve the problem without using any built-in functions in O(nlog(n)) time complexity and with the smallest space complexity possible.
 */

void merge(int* nums, int* aux, int inicio, int fim){
    int meio = (inicio + fim) / 2; //Calculo o meio pra fazer o merge
    int i = inicio; //Percorre a parte da esquerda
    int j = meio + 1; //Percorre a parte da direita
    int k = inicio; //Percorre vetor auxiliar

    while(i <= meio || j <= fim){
        if(i<=meio && j<=fim){  //Ainda há posições para se deslocar
            if(nums[i] <= nums[j]){ //O menor vem primeiro
                aux[k] = nums[i];
                i++;
            }else{
                aux[k] = nums[j];
                j++;
            }
        }
        else if(i<=meio){ //j chegou ao fim
            aux[k] = nums[i];
            i++;
        }
        else{             //i chegou ao meio
             aux[k] = nums[j]; 
            j++;
        }
        k++;
    }
    for (i = inicio; i <= fim; i++) {
        nums[i] = aux[i];           
    }
}

void mergeSort(int *nums, int *aux, int inicio, int fim){
    if(inicio>=fim){
        return;
    }
    int meio = (inicio + fim) / 2;
    mergeSort(nums, aux, inicio, meio); //Divide e ordena a esquerda
    mergeSort(nums, aux, meio + 1, fim); //Divide e ordena a direita
    merge(nums, aux, inicio, fim);  //Intercalo as partes
}

int* sortArray(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int *aux = malloc(sizeof(int)*numsSize);
    mergeSort(nums, aux, 0, numsSize - 1);
    free(aux);
    return nums;
}
