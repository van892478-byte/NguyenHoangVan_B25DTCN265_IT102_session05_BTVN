#include<stdio.h>

int main (){
	
	float kwh , money , fare ;
	 
	int family;
	
	printf("Nhap so dien tieu thu: ");
	scanf ("%f",&kwh);
	
	printf("Nhap ho tieu dung: ");
	scanf ("%d", &family);
	
	if (kwh < 0 ){
		printf("so dien khong hop le");
	}
	
	if (kwh < 50  ){
		money = kwh * 1500 + (kwh * 1500) ;
		
	} else if (kwh >= 51 && kwh <= 100 ){
		money = kwh * 2000 + (kwh * 2000) ;
		
	} else if (kwh >= 101 && kwh <= 200 ){
		money = kwh * 2500 + (kwh * 2500) ;
		
	} else  {kwh > 200 ;
		money = kwh * 3000 + (kwh * 3000)  ;
		
	}
	
	switch (family){
		case 1:
			fare = money * 5/100 ;
			break ;
			
		case 2:
			fare = money * 10/100 ;
			break ;
			
		case 3:
			fare = money * 8/100 ;
			break ;
		default :
			printf("ho tieu dung khong ton tai");
	}
	
	printf ("Tien dien la:%.0f(VND)",fare);
		
	return 0; 
}
