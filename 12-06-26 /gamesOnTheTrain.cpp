#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){

int t;
cin >> t;
for(int i=0;i<t;++i){

	vector<int> a;
	int n;
	cin >> n;
	for(int i=0;i<n;++i){
		int j;
		cin >> j;
		a.push_back(j);
	}
	sort(a.begin(),a.end());
	cout << (a[a.size()-1] - a[0] + 1) << endl ;









}




	return 0;
}