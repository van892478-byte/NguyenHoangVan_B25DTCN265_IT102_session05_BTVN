#include<stdio.h>

int main (){
	
	float point ;
	
	printf ("Moi ban nhap diem: ") ;
	scanf ("%f",&point) ;
	
	if (point < 1 || point > 10 ){
		printf ("Diem khong hop le: ") ;
		return 0 ;
	}
	if (point >= 8 ){
		printf ("Hoc luc gioi") ;
		
	} else if (point >=6.5 ) {
		printf ("Hoc luc kha") ;
		
	} else if ( point >= 5 ) {
		printf ("Hoc luc trung binh") ;
	} else { point < 5 ;
		printf ("Hoc luc yeu");
	}
	
	return 0 ;
}
