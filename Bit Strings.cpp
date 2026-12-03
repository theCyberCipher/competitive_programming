// Bits String where we need to find no. of combinations of 0 and 1 This comment is for my system please ignore it.

#include<bits/stdc++.h>

using namespace std;

int main(){
const long long mod =1e9 + 7;
long long num;
cin>>num;

long long bits_combinations=1;

for(int i=0;i<num;i++){
	bits_combinations=(bits_combinations*2)%mod;
}

cout<<bits_combinations;

	return 0;
}