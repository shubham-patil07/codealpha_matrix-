#include <stdio.h>

void add(int a[10][10], int b[10][10], int r, int c) {
    int sum[10][10];
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            sum[i][j] = a[i][j] + b[i][j];

    printf("\nAddition Result:\n");
    for(int i=0;i<r;i++) {
        for(int j=0;j<c;j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }
}

void transpose(int a[10][10], int r, int c) {
    printf("\nTranspose:\n");
    for(int i=0;i<c;i++) {
        for(int j=0;j<r;j++)
            printf("%d ", a[j][i]);
        printf("\n");
    }
}

int main() {
    int a[10][10], b[10][10];
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter Matrix A:\n");
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            scanf("%d", &a[i][j]);

    printf("Enter Matrix B:\n");
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            scanf("%d", &b[i][j]);

    add(a, b, r, c);
    transpose(a, r, c);

    return 0;
}



