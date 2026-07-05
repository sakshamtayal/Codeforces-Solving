#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool is(vector<int>& x , vector<int>& y){
	for(int i=0;i<x.size();++i){
		if(x[i] > y[i]){
			return false;
		}
	}
	return true;
}

int main(){

	int t;
	cin >> t;
	for(int q=0;q<t;++q){

		int n;
		cin >> n;
		vector<int> a , b , s;
		for(int i=0;i<n;++i){
			int p ;
			cin >> p;
			a.push_back(p);
		}
		for(int i=0;i<n;++i){
			int p;
			cin >> p;
			b.push_back(p);
		}
		s = a;
		int e = 0;
		sort(s.begin(),s.end());
		for(int i=0;i<n;++i){
			if(s[i] > b[i]){
				cout << -1 << endl;
				e = 1;
				break;
			}
		}
		if(e == 1){
			continue;
		}
		for(int i=0;i<n;++i){
			if(a[i]>b[i]){
				break;
			}
			if(i == n-1 && a[i] <= b[i]){
				e=1;
			}
		}
		if(e == 1){
			cout << 0 << endl;
			continue;
		}
		int ans = 0;
		int k = 0;
		for(int i=0;i<n;++i){
			if(a[i]>b[i]){
				k = i;
				break;
			}
		}

		for(int i=k-1;i<n-1;++i){
			for(int j=k;j<n-1;++j){
				if(a[j+1] < a[j]){
					swap(a[j],a[j+1]);
					ans++;
				}
				if(is(a,b)){
					e = 1;
					break;
				}
			}
			if(e==1){
				break;
			}
		}
		cout << ans << endl;








	}









	return 0;
}