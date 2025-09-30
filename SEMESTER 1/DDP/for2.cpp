#include <iostream>
using namespace std;

int main() {
	
	int i,j;
    for (int i=0;i<10/2+1;i++){
		for ( int j=0;j<10/2-i;j++){
			cout<<"*";
		}
		for(int j=0;j<2*i;j++){
	}
			cout<<" "<<endl;
		}
		for(int j=0;j<10/2 -i;j++){
		cout<<"*";
	}
	cout<<endl; 

	for(int i=4-1;i>0; i--){
		for(int j=0;j<10/2-i;j++){
			cout<<"*";
		}
		for (int j=0;j<2-1;j++){
			cout<<" ";
		}
		for (int j=0;j<10/2-i;j++) {
			cout<<"*";}
	}
	cout<<endl;

    return 0;
}


