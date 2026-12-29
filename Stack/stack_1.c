//
// Created by parak on 27-12-2026.
//

#include <stdio.h>
#include <limits.h>
#define MAX (sizeof(unsigned int) * CHAR_BIT)

struct Stack {
    int arr[MAX];
    int top;
};

void push(struct Stack *s, int value) {
    if (s->top == (int)MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    s-> arr[++s->top] = value;
}

int pop(struct Stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow!\n");
        return -1;
    }
    return s->arr[s->top--];
}

void peek(struct Stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow!\n");
        return;
    }

    for (int i=0;i<= s->top;i++) {
        printf("%d ",s-> arr[i]);
    }
    printf("\n");
}

int size(struct Stack *s) {
    return s-> top + 1;
}

int max(struct Stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow!\n");
        return -1;
    }

    int max = s-> arr[0];

    for (int i=1;i<=s->top;i++) {
        if (s->arr[i] > max) {
            max = s-> arr[i];
        }
    }
    return max;
}

int min(struct Stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow!\n");
        return -1;
    }

    int min = s-> arr[0];
    for (int i=0;i<=s->top;i++) {
        if (s->arr[i] < min) {
            min = s-> arr[i];
        }
    }
    return min;
}

int search(struct Stack *s, int value) {
    if (s->top == -1) {
        printf("Stack Underflow!\n");
        return -1;
    }
    for (int i=s->top;i>=0;i--) {
        if (s->arr[i] == value) {
            return s->top - i +1;
        }
    }
    return -1;
}

void reverse(struct Stack *s) {
    int left = 0;
    int right = s->top;

    while (left < right) {
        int temp = s->arr[left];
        s->arr[left] = s->arr[right];
        s->arr[right] = temp;
        left++;
        right--;
    }
}

void decimalToBinary(unsigned int num) {
    struct Stack s;
    s.top = -1;

    if (num == 0) {
        printf("0");
        return;
    }

    while (num > 0) {
        push(&s, num % 2);
        num = num / 2;
    }

    while (s.top != -1) {
        printf("%d", pop(&s));
    }
}

void deleteMiddle(struct Stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow!\n");
        return;
    }
    int mid = s->top / 2;
    for (int i = mid; i < s->top; i++) {
        s->arr[i] = s->arr[i + 1];
    }
    s->top--;
}


int main() {
    struct Stack s;
    s.top = -1;

    push(&s, 1);
    push(&s, 2);
    push(&s, 3);
    push(&s, 4);
    push(&s, -4);

    printf("Size is  : %d\n",size(&s));
    peek(&s);

    printf("Max is  : %d\n",max(&s));
    printf("Min is : %d\n",min(&s));

    int n;
    printf("Enter a value for Search is Stack : ");
    if (scanf("%d", &n) != 1) return 1;
    printf("%d is found at : %d\n",n,search(&s,n));

    pop(&s);
    pop(&s);

    peek(&s);

    printf("Enter a decimal integer: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Binary: ");
    decimalToBinary(n);
    putchar('\n');

    peek(&s);
    deleteMiddle(&s);
    peek(&s);

    return 0;
}
