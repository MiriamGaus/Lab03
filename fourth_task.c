/*
John Wallis, British mathematician developed the following expression to compute the constant π:

π   2·2   4·4   6·6   8·8
─ = ─── · ─── · ─── · ─── · …
2   1·3   3·5   5·7   7·9

Identify the repeating pattern in the formula, and write a program to evaluate it up to the first n factors (n is obtained from the user). Test the program with n=10, n=100 and n=1000 settings!
*/

#include<stdio.h>

int main(){
    int accuracy;
    printf("Enter the number of the accuracy to calculate pi: ");
    scanf("%d", &accuracy);
    double piDividedByTwo = 1;
    for (int i = 2; i < 2 * accuracy + 2; i = i + 2) {
        piDividedByTwo *= (i * i) / ((i - 1.0) * (i + 1.0));
    }
    printf("pi: %.15f\n", 2.0 * piDividedByTwo);
return 0;
}
