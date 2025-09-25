/*Calculate the sum of divisors for a number entered by the user. (e.g. for 6: 1+2+3+6 = 12.) Modify your algorithm to exclude the number itself from the summation. What should be changed in the program?

Perfect number is an integer that equals to this sum (so the sum of divisors, including 1, excluding the number itself). The first perfect number is 6 as 1+2+3=6. 
The next two are 28 and 496. Print out if the number entered by the user is a perfect number or not.

Hint: Sum of divisors implies applying summation: a loop, and summing in the accumulator. In our case not all numbers in the loop qualify for being a divisor. */

#include <stdio.h>

int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    int sum = 0;
    for(int i = number - 1; i > 0; i--) {
        if( number % i == 0) {
            sum+= i;
        }
    }
    printf("The sum of the divisors of %d is: %d\n", number, sum);
    if (number == sum) {
        printf("%d is a perfect number.\n", number);
    } else {
        printf("%d is no perfect number.\n", number);
    }
    return 0;
}
