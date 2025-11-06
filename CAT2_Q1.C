/*
Name:JEFF MURITHI.
Reg.No:CT101/G/26553/25.
Date:6th November,2025.
*/

#include <stdio.h>

int main(){
	//Declare and initialize the 2D array
	int scores[2] [4]={
	{ 65, 92, 35, 70},
	{84, 72, 59, 67}
	};
	
	//Print the elements using nested for loop
	for (int i=0;i<2;i++){
		for (int j=0;j<4;j++){
			printf("%d",scores[i][j]);
		}
		printf("\n\n");
	}
	
	return 0;
}