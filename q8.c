    // Compute a^b (a raised to the power b)

    # include <stdio.h>
    int main() {
        int a,i,b,result = 1;
        printf("enter a number = ");
        scanf("%d",&a);
        printf("enter the power of the number = ");
        scanf("%d",&b);
        if(b==0){
            printf("any number raise to the power 0 is 1");
            result = 1;
        }else if(b<0){
            printf("power can not be negetive for this program");
        }else{
            for(i=1;i<=b;i++){
                result = result * a;
            }
             printf("%d raise to the power %d = %d",a,b,result);
        }
        return 0;
    }