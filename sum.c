#include <stdio.h>

int main() {

int rem, sum = 0;
int num;

printf("Enter the num:");
scanf("%d",&num);
while (num != 0) {
 rem = num % 10;
 sum += rem;
 num /= 10;
}

printf("Sum = %d", sum);

return 0;
}

