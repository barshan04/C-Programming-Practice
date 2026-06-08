#include<stdio.h>

int main(){
float a,b,c,x1,x2;
printf("Enter the value of a,b,c:");
scanf("%f %f %f",&a,&b,&c);
if ((b*b-4*a*c)<0){printf("No solution");}
else {
    x1=(-b+sqrt(b*b-4*a*c))/2*a;
    x2=(-b-sqrt(b*b-4*a*c))/2*a;
    printf("solutions: %.2f, %.2f",x1,x2);

}

return 0;}
