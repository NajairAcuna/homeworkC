#include <stdio.h>
#include <stdlib.h>

int main() {
    int array[] = {6,2,9};
    int totalSum = 0;
    for(int i = 0; i < 3; i++){
        totalSum = totalSum + array[i];
        
    }
    printf("%d\n",totalSum);
    return 0;
}