// Calculate the sum of digits of a given integer

# include <stdio.h>
int main() {
    int a,sum = 0;
    printf("enter a number = ");
    scanf("%d",&a);
    for(; a!=0 ; a = a / 10){
        int n = a % 10;
        sum = sum + n;
    }
    printf("sum of digit of the number entered = %d",sum);
    return 0;
}