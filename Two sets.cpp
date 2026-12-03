// This pgm is for two sets summation numbers only for my system for convenience plzz ignore if you are going through it.

#include<bits/stdc++.h>
using namespace std;

int main(){
long long num;
cin>>num;

long long total_sum=(num*(num+1))/2;
if(total_sum%2!=0) {
	cout<<"NO"<<endl;
	return 0;
}
else cout<<"YES"<<endl;

unordered_set<long long> set1;
unordered_set<long long> set2;

long long pair1_count=0, pair2_count=0;
long long rem_sum=total_sum/2;
for(int i=num;i>0;i--){																							
	if(i<=rem_sum){
		rem_sum-=i;
		set1.insert(i);
		pair1_count++;
		continue;
	}
	pair2_count++;
	set2.insert(i);

}

cout<<pair1_count<<endl;
for(int a:set1){
	cout<<a<<" ";
}

cout<<endl<<pair2_count<<endl;
for(int b:set2){
	cout<<b<<" ";
}

	return 0;
}
