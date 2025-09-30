#include<iostream>
using namespace std;

int main(){
	
	for(int i = 4; i>= 1;i--){
		for(int j = 1; j<=i;j++){
			cout<<" ";
		}
		for (int k =i;k<=4*2-i;k++){
			if (k == 4 && i == 3){
				cout << "+";
			}else if (k == 5 && i ==2){
				cout << "+";
			}else if (k == 4&& i ==2){
				cout << "+";
			}else if (k == 3 && i == 2){
					cout << "+";
			}else{
				cout << "*";
			}
			 
		}
		cout << endl;
	}
	return 0;
}
