#include <stdio.h>
void main(){
	int a;
	printf("\n Nhap mot so nguyen: ");
	scanf("%d", &a);
	if(a%5==0){
		printf("So nay chia het cho 5");
	}
	if(a%5!=0){
		printf("So nay khong chia het cho 5");
	}
}
