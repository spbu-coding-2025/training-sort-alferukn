#include <stdio.h>

#define MAX_COUNT_OF_NUMBERS 100

void sort_ar(int arr[], int n){
        for(int i = 0; i < n; i++){
                for(int j = 0; j < n; j++){
                        if(arr[i] < arr[j]){
                                int k = arr[i];
                                arr[i] = arr[j];
                                arr[j] = k;
                        }
                }
        }
}

int main(void){
        int count = 0;
        int array_numbers[MAX_COUNT_OF_NUMBERS];
        int rc;

        while(count < MAX_COUNT_OF_NUMBERS && (rc = scanf("%d", &array_numbers[count])) == 1){
                count++;
        }

        if (rc != EOF && rc != 1) {
        fprintf(stderr, "Ошибка чтения или некорректный ввод.\n");
        return -1;
        }

        sort_ar(array_numbers, count);

        for(int i = 0; i < count; i++){
                printf("%d\n", array_numbers[i]);
        }
}