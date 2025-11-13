#include <stdio.h>
	int tinhhieu(int a,int b){
	
	return a-b;
}
	int tinhtich(int a, int b){
	return a*b;
}
	
int main(){
	int x,y;
	printf("nhap so thu nhat: ");
	scanf("%d",&x);
	printf("nhap so thu hai: ");
	scanf("%d",&y);
	int hieu= tinhhieu(x,y);
	int tich= tinhtich(x,y);
	printf("\n hieu cua hai so = %d ",hieu);
	printf("\n tich cua hai so = %d",tich);


	return 0;
}
	 

