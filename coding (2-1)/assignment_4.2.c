#include<stdio.h>

int main(){
int a,b,c,d,uc;
uc=0;
printf("Enter the 4 digit number:");
scanf("%d %d %d %d",&a,&b,&c,&d);
uc+=1;
if(a!=b&&a!=c&&a!=d) uc++;
if(c!=a&&c!=b&&c!=d)uc++;
if(d!=a&&d!=b&&d!=c)uc++;
printf("Unique numbers:%d\n",uc);
return 0;



}
