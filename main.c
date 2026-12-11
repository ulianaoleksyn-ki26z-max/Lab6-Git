#include <stdio.h>

int main() {
    int A[12] = {5, 9, 15, 21, 2, 6, -12, 26, -8, 1, -5, -19};
    double C[12];
    int odd_2 = 0, k = 0;

    for (int i = 0; i < 12; i++) {
        if (A[i] % 2 != 0) {
            k++;
            if (k == 2) odd_2 = A[i];
        }
        if (k > 1 && odd_2 != 0) C[i] = (double)A[i] / odd_2;
        else C[i] = A[i];
    }

    for (int i = 0; i < 12; i++) printf("%.2f ", C[i]);
    return 0;
}
