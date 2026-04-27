#include <stdio.h>

int main() {
    int arr[10] = {5, 12, 10, 7, 3, 25, 10, 8, 1, 15};
    int i;

    for(i = 0; i < 10; i++) {
        if(arr[i] == 10) {
            printf("10 found at position %d\n", i + 1);
        }
    }

    return 0;
}