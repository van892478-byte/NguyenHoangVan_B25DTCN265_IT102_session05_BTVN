#include<stdio.h>

int main (){
	
	float  money , m3 ;
	
	printf ("Nhap so nuoc(m3): ") ;
	scanf ("%f",&m3) ;
	
	if (m3 < 0 ){
		printf ("So nuoc khong dung");
		
		return 0 ;
	}
	
	if (m3 > 0 && m3 <= 10) {
            money = m3 * 6000;
            
        } else if (m3 > 10 && m3 <= 20) {
        	
            money = 10 * 6000 + (m3 - 10) * 7000;
            
        } else if (m3 > 20 && m3 <= 30) {
        	
            money = 10 * 6000 + 10 * 7000 + (m3 - 20) * 8500;
            
        } else { m3 > 30 ;
        	
            money = 10 * 6000 + 10 * 7000 + 10 * 8500 + (m3 - 30) * 10000;
            
        }
	printf ("So tien nuoc la:%.0f (VND) ", money) ;
	
	return 0 ;
}
