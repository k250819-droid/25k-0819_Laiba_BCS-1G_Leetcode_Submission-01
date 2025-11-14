#include<stdio.h>
int main(){
	int n = 4;
	int array[n];
	printf("input = ");
	for(int i = 0; i<n;i++){
		scanf("%d",&array[i]);
	}
	printf("\ninitial array = {");
	for(int i = 0; i<n;i++){
		if(i>0){
			printf(", ");
		}
		printf("%d",array[i]);
	}
	printf("}\nrunning sum = {");
		int sum = 0;
	for(int i = 0; i<n;i++){
	    
		sum = sum+array[i];
		
		printf("%d, ",sum);
	}
	printf("}");
	return 0;
}