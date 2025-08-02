#include<stdio.h>
#include <stdlib.h>

int* besttime(int *arr, int n){

    int* ans = (int*) (malloc(sizeof(int) * 2));
    //int n = sizeof(arr)/sizeof(int);
    int maxprofit =0;

    for (int i=0; i<n; i++){

        for(int j=i+1; j<n; j++){
            
            if ((arr[j] - arr[i]) > maxprofit ){
                
                maxprofit = arr[j] - arr[i];
                ans[0] = i;
                ans[1] = j;

            }
        }
    } 
    printf("%d\n", maxprofit);   
    return ans;
}



int main(){

    int arr[]= {7,1,5,3,6,4};
    int *a;
    a = besttime(arr,6);
    printf("%d %d\n", a[0], a[1]); // after printing we need to free mem - we can free a here which is nothing but freeing ans !!!

    free(a);
    return 0;
}