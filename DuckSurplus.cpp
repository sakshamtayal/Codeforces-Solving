#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

	int t;
	cin >> t;
	for(int q=0;q<t;++q){

		int n;
		cin >> n;
		vector<long long int> a;
		for(int i=0;i<n;++i){
			int b;
			cin>>b;
			a.push_back(b);
		}

		for(int i=0;i<n-1;++i){
			if(a[i] > a[i+1]){
				swap(a[i],a[i+1]);
				a[i+1] += a[i];
			}
		}
		cout << a[n-1] << endl;











	}









	return 0;
}