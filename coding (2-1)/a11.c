#include<stdio.h>
int main(){
int a,b,d;
printf("Enter the two numbers:");
scanf("%d %d",&a,&b);
if(a>b){
    d=a-b;
    printf("The distance is %d",d);
}
else{
    d=b-a;
    printf("The distance is %d",d);
}
return 0;
}
