#include<stdio.h>
int main (){
	int arr[5]={2,6,7,8,13};
	int i,chan=0;
	
	printf("Ta co cac so sau ");
	for(i=0;i<5;i++){
		printf("%5d",arr[i]);
	}
	
	printf("\nCo cac so chan la :");
	
	for(i=0;i<5;i++){
		if(arr[i]%2==0){
			printf("%5d",arr[i]);
			chan++;
		}
		if(chan==0){
			printf("Khong co so chan");
		}
	}

 return 0;
}


