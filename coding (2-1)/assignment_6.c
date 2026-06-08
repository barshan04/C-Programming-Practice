

#include <stdio.h>

int main() {
    int math, phy, chem;


    printf("Enter marks for Math: ");
    scanf("%d", &math);
    printf("Enter marks for Physics: ");
    scanf("%d", &phy);
    printf("Enter marks for Chemistry: ");
    scanf("%d", &chem);


    if (math >= 65 && phy >= 55 && chem >= 50 && ((math + phy + chem) >= 190 || (math + phy) >= 140)) {
        printf("The candidate is eligible.\n");
    } else {
        printf("The candidate is not eligible.\n");
    }

    return 0;
}

