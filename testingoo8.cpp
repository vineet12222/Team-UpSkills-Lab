#include <stdio.h>
#include <stdlib.h>

int main() {
    system("cls");
    int arr[10];
    int i, largest, smallest;

    for(i = 0; i < 10; i++) {
        arr[i] = i + 1;
    }

    largest = smallest = arr[0];

    for(i = 1; i < 10; i++) {
        if(arr[i] > largest)
            largest = arr[i];

        if(arr[i] < smallest)
            smallest = arr[i];
    }

    printf("Largest = %d\n", largest);
    printf("Smallest = %d", smallest);

    return 0;
}
