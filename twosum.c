#include <stdio.h>
#include <stdlib.h>

// this is n^2 but for n we need hashmap

int* twosum(int *a, int size, int target){

    int *ans = (int *)(malloc(sizeof(int)*2));

    for (int j =0; j<8; j++){

        for (int k =0 ;k<8; k++){                        ///skip self compare k = j+1

            if ((target - a[j]) == a[k]){

                ans[0] = j;
                ans[1] = k;

                return ans;
            }
        }
    }
}


int main(){

    int arr[]= {1,2,3,4,5,6,7,8};
    int *a;
    int target = 3;
    a = twosum(arr, 8, target);
    printf("%d %d", a[0], a[1]); // after printing we need to free mem - we can free a here which is nothing but freeing ans !!!
    return 0;
}