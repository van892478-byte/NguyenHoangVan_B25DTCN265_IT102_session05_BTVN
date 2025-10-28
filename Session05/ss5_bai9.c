#include<stdio.h>

int main (){
	
	float salary ,  reward = 0 ;
	int  workingday , position ;
	double wage ;
	
	printf("Nhap he so luong: ") ;
	scanf ("%f",&salary);
	
	printf("Nhap ngay cong: ") ;
	scanf ("%d",&workingday);
	
	printf("Nhap chuc vu: ") ;
	scanf ("%d",&position);
	
	if (workingday > 26){
		reward = (workingday - 26) * 200000 ;
	}
	
	switch (position){
		
		case 1:
			wage = workingday * 160000 * salary * 500000 + reward ;
			break ;
			
		case 2:
			wage = workingday * 160000 * salary * 1000000 + reward ;
			break ;
			
		case 3:
			wage = workingday * 160000 * salary * 2000000 + reward ;
			break ;
	 	default:
		printf ("Chuc vu khong ton tai") ;
		return 0 ;
	}
	
	printf ("Luong thang nay cua ban la:%.0f(VND)", wage) ;
	
	return 0 ;
}

