#include<stdio.h>

int main (){
	
	float age , money = 20000 , pay ;
	
	printf ("So tuoi: ") ;
	scanf ("%f",&age) ;
	
	if (age < 0 || age > 100){
		printf (" tuoi khong hop le");
		
		return 0 ;
	}
	
    if (age < 6){
		printf ("Free\n") ;
        
    }else if (age >6 && age < 18){
	
	pay = money  * 50 / 100 ;
        
    }else if (age > 19 && age < 60) {
    	pay = money  * 100 / 100 ;
    	
	} else { age > 60 ;
	
		pay = money  * 70 / 100;
	}
	printf ("So tien ve:%.0f", pay) ;
	
	return 0 ;	
}
