#include<stdio.h>
int main (){
	int arr[5];
	int i;
	
	printf("Hay nhap cac phan tu cua arr[5] :");
	for (i=0;i<5;i++){
		printf("\narr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("Mang vua nhap arr[5]= {");
	for(i=0;i<5;i++){
		printf("%3d",arr[i]);
	}
	printf(" }");
	
	printf("\n");
	printf("--------------------------------------------");
	printf("\nMang moi thay doi  arr[5] = {");
	for(i=0;i<5;i++){
		if(arr[i]%2==0){
			arr[i] +=3 ;
			printf("%3d",arr[i]);
		}
		else{
			arr[i] +=2;
			printf("%3d",arr[i]);
		}
	}
	printf(" }");
	
	return 0;
}

