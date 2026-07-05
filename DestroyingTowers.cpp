#include<iostream>
#include<vector>
using namespace std;

int main(){

int t;
cin >> t;
for(int q=0;q<t;++q){

	int n;
	cin >> n;
	vector<int> a;
	for(int i=0;i<n;++i){
		int b;
		cin >> b;
		a.push_back(b);
	}

	int min = a[0];
	int ans = 0;
	for(int i=0;i<a.size();++i){
		if(a[i] > min){
			ans += min;
		}else{
			ans += a[i];
			min = a[i];
		}
	}

	cout << ans << endl;







}













	return 0;
}
