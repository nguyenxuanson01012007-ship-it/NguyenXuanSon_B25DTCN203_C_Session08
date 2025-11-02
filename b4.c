#include<stdio.h>
int main (){

	int n;
	int arr[100];
	
	printf("Hay nhap ca phan tu cau mang ");
	scanf("%d",&n);
	
	int i;
	for(i=0;i<n;i++){
		
		printf("Nhap arr[%d] :",i);
		scanf("%d",&arr[i]);	
	}
	printf("Mang vua nhap la arr[%d]={",n);
	for(i=0;i<n;i++){
		printf("%3d",arr[i]);
	}
	printf(" }");
	
	return 0;
}


