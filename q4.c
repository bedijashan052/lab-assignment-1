// Find the factorial of a given number.

# include <stdio.h>
int main() {
    int i,a = 1,n;
    printf("enter a number = ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        a = a*i;
    }
    printf("factorial of %d = %d",n,a);
    return 0;
}