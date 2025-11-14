#include<stdio.h>
int main(){
	int n = 2;
	int array[2*n];
	printf("input = ");
	for(int i = 0;i<2*n;i++){
		scanf("%d",&array[i]);
	}
	printf("\ninitial array = {");
	for(int i = 0;i<2*n;i++){
			if(i>0){
			printf(", ");         
		}
		printf("%d ",array[i]);
	}
	printf("}\nafter shuffling array in terms of (Xn,Yn) = {");
	for(int i = 0;i<n;i++){
		if(i>0){
			printf(", ");         
		}
		printf("%d, %d",array[i],array[i+n]);
		
	}
	printf("}");
	return 0;
}