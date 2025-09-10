//Name:Ananya jindal
//Batch:1A82(2025-2029)
//Roll number:1025030449

#include <stdio.h>
int main()

{
    
int roll_number=1025030449;
char char_name[12]="Ananya jindal";


    double degree,a,b,radian,c,result;
    int choice;
   
    printf("Enter your choice from 1 to 5:");
    scanf("%d", &choice);
   
   
    
    switch(choice)
    {
        case 1:
        printf("Enter the angle:");
        scanf("%lf", &degree);
        radian=degree*(M_PI/180);
        result=sin(radian);
        printf("Result=%lf",result);
        break;
        
        case 2:
        printf("Enter the angle:");
        scanf("%lf", &degree);
        radian=degree*(M_PI/180);
        result=cos(radian);
        printf("Result=%lf",result);
        break;
        
        case 3:
        printf("Enter the value of a:");
        scanf("%lf", &a);
        
        printf("Enter the value of b:");
        scanf("%lf", &b);
        result=log(a)/log(b);
        printf("Result=log of %lf to the base %lf=%lf",a,b,result);
        break;
        
        case 4:
        printf("Enter the value of a:");
        scanf("%lf", &a);
        
        printf("Enter the value of b:");
        scanf("%lf", &b);
        result=pow(a,b);
        printf("Result=%lf raise to the power %lf=%lf" ,a,b,result);
        break;
        
        case 5:
        printf("Enter a number:");
        scanf("%lf", &c);
        
        if(c<0)
        {
            printf("Square root of negative number is not possible");
        
        }
        else
        {
            result=sqrt(c);
            printf("Result=%lf", result);
        }
        break;
        
        
        
    }
   
    return 0;
}


