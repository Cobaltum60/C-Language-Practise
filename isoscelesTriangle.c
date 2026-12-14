#include <stdio.h>
int main(){
	int n,x,i,j;
	scanf("%d",&n);
	
	for(i=0;i<n;i++){
		for(x=0;x<n-1-i;x++){
			printf(" ");
		}
		for(j=1;j<=2*i+1;j++){
			printf("*");
		}
		printf("\n");
	}
	return 0;
}
