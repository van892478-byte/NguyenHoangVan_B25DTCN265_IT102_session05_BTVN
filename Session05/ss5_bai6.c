#include<stdio.h>

int main (){
	
	float a , b , point  ;
	
	char A ;
	
	printf ("Moi ban nhap a: ") ;
	scanf ("%f",&a) ;
	
	printf ("Moi ban nhap b: ") ;
	scanf ("%f",&b) ;
	getchar(); 
	printf ("Nhap vao mot toan tu (+, -, *, /): ") ;
	scanf ("%c", &A ) ;
	
	
	switch (A) {
        case '+':
            point = a + b;
            printf("Ket qua = %.2f", point);
            break;

        case '-':
            point = a - b;
            printf("Ket qua = %.2f", point);
            break;

        case '*':
            point = a * b;
            printf("Ket qua = %.2f", point);
            break;

        case '/':
            if (b == 0)
                printf("Loi: Khong the chia cho 0");
            else {
                point = a / b;
                printf("Ket qua = %.2f", point);
            } break;

        default:
            printf("Loi: Toan tu khong hop le");
			}
	
	
	
	return 0 ;
}
