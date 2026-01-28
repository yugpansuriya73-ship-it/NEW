#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;   // pointer stores address of a

    // Address and value
    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", &a);
    printf("Value stored in pointer p (address of a): %p\n", p);
    printf("Value pointed to by p (*p): %d\n\n", *p);

    // Pointer arithmetic with an array
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;   // points to first element of array

    printf("Pointer arithmetic on array:\n");
    for (int i = 0; i < 5; i++) {
        printf("arr[%d] = %d, Address = %p\n", i, *(ptr + i), (ptr + i));
    }

    return 0;
}
