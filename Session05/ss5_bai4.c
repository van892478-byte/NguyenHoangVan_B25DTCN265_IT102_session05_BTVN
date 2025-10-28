#include<stdio.h>

int main (){
	
	float salary , taxRate ;
	
	printf ("So tien: ") ;
	scanf ("%f",&salary) ;
	
    if (salary <= 5){
	
        taxRate = salary * 5 / 100;
        
    }else if (salary <= 10){
	
        taxRate = salary * 10 / 100;
        
    }else {
	
        taxRate = salary * 15 / 100;}

    printf("Thue thu nhap phai dong : %.2f", taxRate);
	
	return 0 ;	
}
