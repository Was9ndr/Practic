#include <stdio.h>                          
#include <stdlib.h>                         

/*
3. **Сортировка пузырьком**: Напишите функцию сортировки пузырьком для массива целых чисел.
*/

int checkenternum(int num){                 
    return (num > 0 && num <= 500);         
}

void swap(int* arr, int i, int j) {         
    int temp = arr[i];                       
    arr[i] = arr[j];                         
    arr[j] = temp;                           
}

void Bubble_sort(int arr[], int n){          
    for(int i = 0; i < n - 1; i++){          
        for(int j = 0; j < n - i - 1; j++){ 
            if(arr[j] > arr[j + 1]){         
                swap(arr, j, j + 1);         
            }
        }
    }
}

int main(){
    int n;                                  
    printf("Enter number of elements (1-500): ");  
    if (scanf("%d", &n) != 1 || !checkenternum(n)) { 
        printf("ERROR: Invalid number of elements.\n"); 
        return 1;
    }

    int *arr = malloc(n * sizeof(int));     
    if (!arr) {                             
        printf("Memory allocation failed.\n"); 
        return 1;
    }

    printf("Enter %d integer elements:\n", n);  
    for (int i = 0; i < n; i++) {           
        if (scanf("%d", &arr[i]) != 1) {    
            printf("ERROR: Invalid input. Please enter integers.\n"); 
            free(arr);                       
            return 1;                       
        }
    }

    Bubble_sort(arr, n);                      

    printf("Sorted array:\n");                
    for (int i = 0; i < n; i++) {             
        printf("%d ", arr[i]);                 
    }
    printf("\n");                             

    free(arr);                               
    return 0;                                
}

