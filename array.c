#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }

    return 1;
}

int countTwinPairs(int start, int end) {
    int count = 0;

    for (int n = start; n + 2 <= end; n++) {
        if (isPrime(n) && isPrime(n + 2)) {
            count++;
        }
    }

    return count;
}

void displayTwinPairs(int start, int end) {
    for (int n = start; n + 2 <= end; n++) {
        if (isPrime(n) && isPrime(n + 2)) {
            printf("(%d, %d)\n", n, n + 2);
        }
    }
}

int main() {
    int start, end;

    printf("Enter the starting and ending values: ");
    scanf("%d %d", &start, &end);

    printf("Twin prime pairs:\n");
    displayTwinPairs(start, end);

    printf("Total pairs: %d\n", countTwinPairs(start, end));

    return 0;
}