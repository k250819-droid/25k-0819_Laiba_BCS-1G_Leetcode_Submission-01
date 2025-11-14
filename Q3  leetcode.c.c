#include<stdio.h>

int main(){
	int n = 2;
	int array[2*n] ;
	printf("initial input = ");
	
	
	for(int i = 0 ; i < 2*n;i++){
		scanf("%d",&array[i]);
	}
	printf("\ninitial array = {");
		for(int i = 0 ; i < 2*n;i++){
			if(i>0){
				printf(", ");
			}
		printf("%d",array[i]);
	}
	printf("}\nreplace even with 0 and odd with 1 = {");
	for(int i = 0; i<2*n ; i++){
		if(i>0){
			printf(", ");
		}
		if(array[i] % 2 == 0){
			array[i] = 0;
		}
		else{
			array[i] = 1;
		}
		printf("%d ",array[i]);
	}
	printf("}\nafter shuffling = {");
	for(int i = 0 ;i <n ; i++){
		if(i>0){
			printf(", ");
		}
		printf("%d, %d",array[i],array[i+n]);
	}
	printf("}");
	return 0;
}