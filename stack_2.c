//
// Created by parak on 27-12-2026.
//

#include <stdio.h>
#include <string.h>
#define MAX 100

struct Stack_String {
    char arr[MAX];
    int top;
};

void push(struct Stack_String *s, char value) {
    if (s->top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }

    s->arr[++s->top] = value;
}

char pop(struct Stack_String *s) {
    if (s->top == -1) {
        return '\0';
    }

    return s->arr[s->top--];
}

void reverse(struct Stack_String *s, char str[]) {
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        push(s, str[i]);
    }

    for (int i = 0; i < len; i++) {
        str[i] = pop(s);
    }

    str[len] = '\0';
}

int main() {
    struct Stack_String s;
    s.top = -1;

    char str[] = "DHARMIK";

    reverse(&s, str);

    printf("Reversed: %s\n", str);

    return 0;
}