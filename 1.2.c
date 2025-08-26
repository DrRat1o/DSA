#include <stdio.h>
#include <stdlib.h>

int prime_sum(int a[], int n){
    int sum = 0;
    for(int i = 0; i < n; i++){

        int t = 0;

        for(int j = 2; j < a[i]; j++){

            
            
            if( a[i] % j == 0 && j != 1 && j != a[i] ){
                t = 0;
                break;
            }

            else{
                t = 1;
            }
        }

        if(t == 1){
            sum = sum + a[i];
        }

        else{
            continue;
        }
    }

    return sum;
}

int main(){
    int *arr;
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    int sum = prime_sum(arr, n);

    free(arr);

    printf("Sum = %d\n", sum);
    return 0;

} 