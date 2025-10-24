#include <stdio.h>
#include <math.h>
int main(){
	float a,b,S;
	    printf("Nhap a = ");
    scanf("%f", &a);

    printf("Nhap b = ");
    scanf("%f", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so duong lon hon 0!\n");
        return 0;
    }
 S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
   printf("S = %.2f\n", S);
    return 0;
}


