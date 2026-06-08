#include<stdio.h>
int main(){
int a,b,c,l,m,s;
printf("Enter:");
scanf("%d %d %d",&a,&b,&c);
if(a>=b&&a>=c){
    l=a;
    if(b>=c){
        m=b;
        s=c;
    }
    else{
        m=c;
        s=b;
    }
}
else if(b>=c&&b>=a){
    l=b;
    if(a>=c){
        m=a;
        s=c;}
    else{
        m=c;
        s=a;
    }

}
else{
    l=c;
    if("a>=b"){
        m=a;
        s=c;
    }
    else{
        m=c;
        s=a;
    }
}
printf("The order is: %d>%d>%d",l,m,s);


return 0;



}




