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
		vector<int> a , b ;
		for(int i=0;i<n;++i){
			int f ;
			cin >> f;
			a.push_back(f);
		}
		for(int i=0;i<n;++i){
			int f;
			cin >> f;
			b.push_back(f);
		}

		vector<int> c(n,0);
		for(int i=0;i<n;++i){
			c[a[i]] = i+1;  //i+1
		}
		int e = 0;
		for(int i=0;i<n;++i){
			if(b[i] != -1 && b[i] != c[i]){
				e = 1;
			}
		}
		if(e == 1){
			cout << "NO" << endl;
			continue;
		}
		cout << "YES" << endl;
		for(int i=0;i<n;++i){
			cout << c[i] << " ";
		}
		cout << endl;











	}




















	return 0;
}