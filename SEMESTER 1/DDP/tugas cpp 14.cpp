#include <stdio.h>

int main (){
	float phi = 3.14;
	double keliling = 1384.74;
	
	printf("Mencari nilai r jika di ketahui nilai kelilingnya: %6lf",keliling);
	float hasil = keliling/2*phi;
	printf("\nmaka nilai r nya adalah : r=k/2*phi = %2f",hasil);
	return 0;
}
