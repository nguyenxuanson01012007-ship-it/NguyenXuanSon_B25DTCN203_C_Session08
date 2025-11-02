#include<stdio.h>
int main (){
	int arr[100];
	int i;
	int n; 
	
	printf("Hay nhap so phan tu trong mang :");
	scanf("%d",&n);
	
	for(i=0;i<n;i++){
		while(1){
			printf("\nNhap arr[%d] ",i);
			scanf("%d",&arr[i]);
			
			if(arr[i] % 2 ==0){
				printf("\nHay nhap lai,nhap so le !");
			}
			else{
				break;
			}
		}
	}	
	printf("\nMang vua nhap co cac phan arr[%d] = {",n);
	for(i=0;i<n;i++){
		printf(" %5d",arr[i]);
	}
	printf("\t}");
	return 0;
}
