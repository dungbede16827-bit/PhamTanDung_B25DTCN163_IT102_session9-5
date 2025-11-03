#include <stdio.h>
int main () {
	int size,arraynumber[100],sum;
	int demChan = 0, demLe = 0;
	printf("nhap vao so phan tu cua mang  : ");
	scanf("%d",&size);
	
	for(int i=0;i<size;i++) {
		printf("nhap phan tu thu %d : ",i+1);
		scanf("%d",&arraynumber[i]);
	}
	printf("\n Cac so chan trong mang la: ");
	for (int i=0;i<size;i++) {
		if(arraynumber[i] % 2 == 0) {
			printf("  %d \n",arraynumber[i]);
		demChan++;
		
		}
	
	}
	printf(" Cac so le trong mang la \n");
	for (int i=0;i<size;i++) {
		if(arraynumber[i] % 2 == 1) {
		printf("  %d \n",arraynumber[i]);
		demLe++;
		
		}
		
	}
	printf("tong so chan = %d \n",demChan);
	printf("tong so le = %d \n",demLe);
		
	
	return 0;
}
