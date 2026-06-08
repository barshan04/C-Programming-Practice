#include<stdio.h>
int main(){
int a,b;
printf("enter the numbers");
scanf("%d %d",&a,&b);
if(a==b){
    printf("Numbers are equal");
}
else{printf("not equal");}
}
int year;
printf("Enter the year:");
scanf("%d",&year);
if(year%400==0){printf("Leap year");}
else if(year%100!=0&&year%4==0){printf("Leap year");}
else{printf("Not leap year");}
return 0;}



int m;
printf("Value of m:");
scanf("%d",&m);
if(m>0){
    printf("1");
}
else if(m==0){
    printf("0");
}
else if(m<0){printf("-1");}
}





int n1,n2,n3;
printf("enter the 3 numbers:");
scanf("%d %d %d",&n1,&n2,&n3);
if(n1>n2&&n1>n3){printf("1st number is the greatest among three");}
else if(n2>n3&&n2>n1){printf("2nd number is the greatest among three");}
else {printf("3rd number is the greatest among three");}
}
