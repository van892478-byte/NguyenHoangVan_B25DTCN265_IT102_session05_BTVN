#include <stdio.h>

int main() {
    char logo;

    printf("Nhap vao mot chu: ");
    
    scanf("%c", &logo);

    if (logo >= 'a' && logo <= 'z') {
       
	    logo = logo - 32;
        
        printf("Chu hoa : %c", logo);
        
    } else if (logo >= 'A' && logo <= 'Z') {
        
        logo = logo + 32;
        
        printf("Chu thuong: %c", logo);
        
    } else {
        
        printf("Khong phai chu");
    }

    return 0;
}

