#include<stdio.h>
int main(){
int a,b,c;
printf("Enter the values of 3 sides:");
scanf("%d %d %d",&a,&b,&c);
if(a==b&&b==c&&c==a){printf("This is an Equilateral triangle");}
else if(a==b||b==c||c==a){printf("This is an Isosceles triangle");}
else{printf("This is an Scalene triangle");}
return 0;
}
