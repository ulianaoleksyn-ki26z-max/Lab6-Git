#include <stdio.h>

int main() {
    int A[14] = {5, -3, 12, -8, 0, -1, 7, 14, -5, 2, -9, 11, -4, 6};
    double C[14];
    double sum_neg = 0, sum_pos = 0;
    int count_neg = 0, count_pos = 0;
    
    for (int i = 0; i < 14; i++) {
        if (A[i] < 0) { sum_neg += A[i]; count_neg++; }
        else if (A[i] > 0) { sum_pos += A[i]; count_pos++; }
    }
    
    double avg_neg = (count_neg > 0) ? (sum_neg / count_neg) : 0.0;
    double avg_pos = (count_pos > 0) ? (sum_pos / count_pos) : 1.0;
    
    for (int i = 0; i < 14; i++) {
        if (i % 2 == 0) {
            C[i] = (A[i] < 0) ? avg_neg : A[i];
        } else {
            C[i] = (A[i] > 0) ? avg_pos : A[i];
        }
    }
    
    printf("Transformed array C:\n");
    for (int i = 0; i < 14; i++) printf("%.2f ", C[i]);
    return 0;
}
