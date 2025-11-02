	#include<stdio.h>
	int main (){
		int a,b; 
		int arr[100][100];
		
		printf("Hay nhap so dong :");
		scanf("%d",&a);
		printf("Hay nhap so cot :");
		scanf("%d",&b);
		
		int i,j;
		for(i=0;i<a;i++){
			for(j=0;j<b;j++){
				printf("arr[%d][%d] =",i,j);
				scanf("%d",&arr[i][j]);
			}	
		}
		printf("\nMa tran cua mang :\n");
		for(i=0;i<a;i++){
			for(j=0;j<b;j++){
				printf("%5d",arr[i][j]);
			}
			printf("\n");
		}
		
		printf("\nCac phan tu nam tren duong bien cua ma tran la :\n");
		for(i=0;i<a;i++){
			for(j=0;j<b;j++){
				if(i==0||j==0||i==a-1||j==b-1){
					printf("%5d\t",arr[i][j]);
				}else{
					printf("\t");
				}
			}
			printf("\n\n");
		}
		
	return 0;
	}

