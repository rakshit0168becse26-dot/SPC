//student grade using if else//
#include <stdio.h>
int main() {
    int n, marks, aplus = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks);
        if (marks >= 90) {
            printf("%d -> A+\n", marks);
            aplus++;
        } else if (marks >= 80) {
            printf("%d -> A\n", marks);
        } else if (marks >= 70) {
            printf("%d -> B\n", marks);
        } else if (marks >= 60) {
            printf("%d -> C\n", marks);
        } else if (marks >= 40) {
            printf("%d -> D\n", marks);
        } else {
            printf("%d -> F\n", marks);
        }
    }
    printf("A+ Count = %d\n", aplus);
    return 0;
}
