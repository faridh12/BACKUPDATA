#include<stdio.h>
using namespace std;

int main(){
	
	FILE * pFile;
	char data[100];
	
	pFile = fopen ("alok.txt" , "w");
	
	fgets (data,100,stdin);
	fputs (data,pFile);
	//fclose(pFile);
	
	pFile = fopen("alok.txt","r");
	
	if (pFile == NULL){
		printf("error opening file");
	}
	else{
		if(fgets (data,100 ,pFile) !=NULL) ;
		puts (data);
		fclose (pFile);
	}
	
	return 0;

}
