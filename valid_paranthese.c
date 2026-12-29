//
// Created by parak on 28-12-2026.
//

#include <stdio.h>
#include <stdbool.h>
#define MAX 100

struct Stack_Valid {
    char arr[MAX];
    int top;
};

void push(struct Stack_Valid *s,char value) {
    if (s->top == MAX-1) {
        return;
    }
    s->arr[++s->top] = value;
}

char pop(struct Stack_Valid *s) {
    if (s->top == -1) {
        return '\0';
    }
    return s->arr[s->top--];
}

bool isValid(char str[]) {
    struct Stack_Valid s;
    s.top = -1;

    for (int i=0; str[i] != '\0'; i++) {
        char ch = str[i];

        if (ch == '(' || ch == '{' || ch == '[') {
            if (s.top == MAX - 1) {
                return false;
            }
            push(&s, ch);
        }
        else {
            if (s.top == -1) {
                return false;
            }
            char top = pop(&s);
            if (ch == ')' && top != '(') {
                return false;
            }
            if (ch == '}' && top != '{') {
                return false;
            }
            if (ch == ']' && top != '[') {
                return false;
            }
            if (ch != ')' && ch != '}' && ch != ']') {
                return false;
            }
        }
    }
    return s.top == -1;
}

int main(int argc, char *argv[]) {
    char str[MAX];
    printf("Enter a paranthese : ");
    fgets(str, MAX, stdin);

    if (isValid(str)) {
        printf("Valid Paranthese....");
    }
    else {
        printf("Invalid Paranthese....");
    }
    return 0;
}
