//
// Created by parak on 29-12-2026.
//

#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int sumArray(int *arr,int n) {
    int s = 0;
    for (int *i=arr; i<arr + n; i++) {
       s += *i;
    }
    return s;
}

void minMax(int *arr,int n,int *min,int *max) {
    *min = *max = arr[0];
    for (int i=1; i<n; i++) {
        if (arr[i] < *min) {
            *min = arr[i];
        }
        if (arr[i] > *max) {
            *max = arr[i];
        }
    }
}

size_t len(char *s) {
        char *p = s;
        while (*p) p++;
    return p-s;
}

int main() {
    int x = 10;
    int *ptr = &x;

    // Printing the value
    printf("x=%d ---- *ptr=%d\n", x, *ptr);

    // Modifying using Pointer
    *ptr = 50;
    printf("x=%d ---- *ptr=%d\n", x, *ptr);

    // Swap two Numbers
    int a = 20,b = 30;
    printf("a=%d ---- b=%d\n", a, b);
    swap(&a,&b);
    printf("a=%d ---- b=%d\n", a, b);

    // Addition
    int *p = &a,*q = &b;
    int sum = *p + *q;
    printf("Sum is : %d\n",sum);

    // Size of Pointers
    char *c;
    double *d;
    printf("Size is : %zu ---- %zu\n ", sizeof(c), sizeof(d));
    printf("Size is : %zu ---- %zu\n ", sizeof(*c), sizeof(*d));

    // Traversing of Array
    int arr[] = {10,20,30,40};
    printf("----Array----\n");
    for (int i = 0; i <= 3; i++) {
        printf(" %d ",*(arr+i));
    }
    printf("\n");

    // Sum of Array
    printf("Sum is  : %d\n",sumArray(arr,4));

    // Min and Max
    int arr2[] = {1,3,2,7,5},min,max;
    minMax(arr2,4,&min,&max);
    printf("Min : %d   Max : %d\n", min, max);

    // Reverse an Array
    for (int *l=arr,*r=arr+3;l<r;l++,r--) {
        int temp = *l;
        *l = *r;
        *r = temp;
    }
    printf("Reverse is : ");
    for (int i=0;i<4;i++) {
        printf("%d ",*(arr+i));
    }
    printf("\n");

    // String Length
    char str[] = "Dharmik";
    printf("Length of String is  : %zu \n",len(str));

    return 0;
}