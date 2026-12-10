#include <stdio.h>
void main(){
	int nam;
	printf("\n Nhap mot nam:");
	scanf("%d", &nam);
	if (nam%400==0){
		printf("Day la nam nhuan");
	}
	if (nam%400!=0 && nam%4==0 && nam%100!=0){
		printf("Day la nam nhuan");
	}
	if (nam%400!=0 && (nam%4!=0 || nam%100==0)){
		printf("Day khong phai la nam nhuan");
	}
}
