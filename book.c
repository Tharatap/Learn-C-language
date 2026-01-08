#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char *operation[] = {"5","2","C","D","+"};
    int len = sizeof(operation) / sizeof(operation[0]);

    int ch[100];
    int top = -1;

    for (int i = 0; i < len; i++) {
        char *op = operation[i];

        if (isdigit((unsigned char)op[0]) ||
           (op[0] == '-' && isdigit((unsigned char)op[1]))) {

            ch[++top] = atoi(op);
        }
        else if (op[0] == 'C') {
            top--;
        }
        else if (op[0] == 'D') {
            ch[++top] = ch[top - 1] * 2;
        }
        else if (op[0] == '+') {
            ch[++top] = ch[top - 1] + ch[top - 2];
        }
    }

    int sum = 0;
    for (int i = 0; i <= top; i++) {
        sum += ch[i];
    }

    printf("%d\n", sum);
    return 0;
}
