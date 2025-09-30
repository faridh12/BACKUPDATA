#include<iostream>
using namespace std;

int main(){
	
	int A[2][5][5];
	
	cout<<"masuukan nilai array :"<<endl;
	for(int i=0;i<2;i++){
		for(int j=0;j<5;j++){
			for(int k=0;k<5;k++){
				cout<<"A["<<i<<"]["<<j<<"]"<<"["<<k<<"] =";
				cin>>A[i][j][k];
			}
		}
	}
	
	
}
