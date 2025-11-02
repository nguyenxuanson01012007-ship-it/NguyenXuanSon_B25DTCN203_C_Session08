#include <stdio.h>
int main(){
	int sodong,socot;
	
	
	printf("Hay nhap so dong :");
	scanf("%d",&sodong);
	
	printf("Hay nhap so cot :");
	scanf("%d",&socot);
	
	int arr[sodong][socot];
	int i,j;
	
	for(i=0;i<sodong;i++){
		for(j=0;j<socot;j++){
			printf("Hay nhap cac phan tu arr[%d][%d] : ",i,j);
			scanf("%d",&arr[i][j]);
		}
	}
	printf("\nMa tran cua mang la \n");
	for(i=0;i<sodong;i++){
		for(j=0;j<socot;j++){
			printf("%d\t",arr[i][j]);
		}
		printf("\n");
	}
	
}
