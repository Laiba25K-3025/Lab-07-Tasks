#include<stdio.h>
int main(){
	int arr[5],i,n;
	printf("Enter 5 integars:");
	for (i=0;i<=4;i++){
		
		scanf ("%d",&arr[i]);	
	}
	n=arr[4];
	
	for (i=4;i>0;i--){
		arr[i]=arr[i-1];
	}
	arr[0]=n;
	printf("Shifted array\n");
	for (i=0;i<=4;i++){
		
		printf ("%d",arr[i]);	
	}
	
	
	
	return 0;
}
