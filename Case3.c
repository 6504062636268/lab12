#include <stdio.h>

int fac(int);
int fib(int);

int main() {
    printf("%d\n", fac(5));   
    printf("%d\n", fib(7));   
    return 0;
}

//Case 2
int fac(int n) {

    // base case
    if (n == 0)
        return 1;

    // divide
    int facnum = fac(n - 1);

    // combine
    return n * facnum;
}

//Case 3
int fib(int n) {

    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    return fib(n - 1) + fib(n - 2);
}
