#include<iostream>
using namespace std;

int main(){
    int n=6;
    int j;

	for(int i=1;i<=n;i++){
		for(int j=n;j>i;j--){
			cout<<" ";
		}
		for(int k=1;k<=i*2-1;k++){
			cout<<"*";
		}
		if(i== 1 && j == 7){
        cout<<"|";
	}else{
	}
		cout<<endl;
	}

}
