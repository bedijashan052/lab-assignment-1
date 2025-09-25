// Calculate the sum of the first 50 natural numbers

# include <stdio.h>
int main() {
    int i,sum = 0;
    for(i=1;i<=50;i++){
        sum = sum + i;
    }
    printf("sum of first 50 natural numbers = %d",sum);
    return 0;
}