#include<stdio.h>
int main (){
	
	int arr[5];
	
	int i;
	int max,min;
	
	printf("Hay nhap phan tu cua mang arr[5]:\n");
	for(i=0;i<5;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("\nMang vua nhap  arr[5] ={");
	for(i=0;i<5;i++){
		printf("%3d,",arr[i]);
	}
		printf(" }");
		
	max=arr[0];
	min=arr[0];
	
	for(i=0;i<5;i++){
		if(arr[i]>max){
			max=arr[i];
		}
		if(arr[i]<min){
			min=arr[i];
		}
	}
	printf("\nPhan tu lon nhat trong mang la : %d",max);
	printf("\nPhan tu nho nhat trong mang la : %d",min);
	
	return 0;
}


