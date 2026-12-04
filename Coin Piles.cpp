// two coin piles need to find they can be empty in order of 2..1 or 1..2

#include<bits/stdc++.h>

using namespace std;



int main(){
	long long test_cases;
	cin>>test_cases;

	for(int i=0;i<test_cases;i++){
		long long pile1,pile2;
		cin>>pile1>>pile2;
		

		if((pile1+pile2)%3==0 && max(pile1,pile2)/2<=(min(pile1,pile2))){

			cout<<"YES"<<endl;
		}

	else cout<<"NO"<<endl;
	}


	return 0;
}