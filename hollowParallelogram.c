#include <stdio.h> 

int main(){
	
	int HEIGHT,WIDTH;
	char CHARACTER;
	int _MID=0;
	printf("Please input the height, width and character: \n");
	scanf("%d %d %c", &HEIGHT,&WIDTH,&CHARACTER);
	printf("===========================\n");
	
	for(int i=0;i<HEIGHT; i++){
		for(int j=0; j<HEIGHT-i; j++){
			printf(" ");
		}
		printf("%c",CHARACTER);
		_MID++;
		if(_MID==1) {
			for(int mid=0; mid<WIDTH-1; mid++){
				printf("%c",CHARACTER);
			} 
		}
		if(_MID > 1 && _MID < HEIGHT){
			for(int mid=0; mid<WIDTH-2; mid++){
				printf(" ");
			} 
			printf("%c",CHARACTER);
		}
		if(_MID==HEIGHT){
			for(int mid=0; mid<WIDTH-1; mid++){
				printf("%c",CHARACTER);
			} 
		}  
		printf("\n");
	}
	 
}
