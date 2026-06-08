#include<stdio.h>
int main(){
float a,b,c,D;
printf("a,b,c:");
scanf("%f %f %f",&a,&b,&c);
D=b*b-4*a*c;
if(D<0){
    printf("BAD EQUATION");
}
else if(D>0){
    printf("GOOd EQUATION");
}
else{
    printf("BEST EQUATION");
}
return 0;

}
