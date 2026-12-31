//
// Created by parak on 31-12-2026.
//

#include <stdio.h>
#include <string.h>

// Copy String
void copy(char *d, const char *s) {
    while ((*d++ = *s++) != '\0') { }
}

// Count Vowels
int countVowels(const char *s) {
    int n = 0;
    for (char *p = s;*p;p++) {
        if (strchr("aeiouAEIOU", *p)) {
            n++;
        }
    }
    return n;
}

int main(void) {

    // Copy Function
    char d[20];
    copy(d, "Embedded");
    puts(d);

    // Count Vowels
    char str[100] = "Dharmik Parkhiya";
    printf("Vowels is : %d\n", countVowels(str));

    // Pointer to Pointer
    int x = 10;
    int *ptr = &x;
    int **ptr1 = &ptr;

    **ptr1 = 20;
    printf("Value is  : %d %d %d",x,*ptr,**ptr1);

    return 0;
}