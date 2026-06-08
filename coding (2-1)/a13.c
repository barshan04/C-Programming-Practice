#include<stdio.h>
int main(){

int a,b,c,d,ab,bc,cd,ad;
printf("sides:\n");
scanf("%d %d %d %d",&ab,&bc,&cd,&ad);
printf("angles:");
scanf("%d %d %d %d",&a,&b,&c,&d);
if(ab==cd&&ad==bc&&a==c&&b==d){
        printf("Form a Parallelogram\n");
if(ab==ad){
    if(a==90){
        printf("Square\n");
    }
    else {
        printf("Rhombus\n");
    }

}
else{
    if(a==90){
        printf("Rectangle\n");
    }
    else{
        printf("Normal Parallelogram\n");
    }

}
}
else{
    printf("Not a Parallelogram\n");
}

return 0;




}

