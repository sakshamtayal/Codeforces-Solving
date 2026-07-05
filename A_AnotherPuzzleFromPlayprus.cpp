#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
bool is(vector<int>& x){
	for(int i=0;i<x.size()-1;++i){
		if(x[i+1] < x[i]){
			return false;
		}
	}
	return true;
}
int main(){
	int t;
	cin >> t;
	for(int q=0;q<t;++q){
		int n , c ;
		cin >> n >> c;
		vector<int> a , b;
		for(int i=0;i<n;++i){
			int k;
			cin >> k;
			a.push_back(k);
		}
		for(int i=0;i<n;++i){
			int k;
			cin >> k;
			b.push_back(k);
		}
		int ans1 = 0 , ans2 = c;
		for(int i=0;i<n;++i){
			if(a[i]<b[i]){
				ans1 = -1;
				break;
			}
			ans1 += a[i] - b[i];
		}
		sort(a.begin(),a.end());
		sort(b.begin(),b.end());
		for(int i=0;i<n;++i){
			if(a[i]<b[i]){
				ans2 = -1;
				break;
			}
			ans2 += a[i] - b[i];
		}
	if (ans1 == -1 && ans2 == -1) {
            cout << -1 << "\n";
        } else if (ans1 == -1) {
            cout << ans2 << "\n";
        } else if (ans2 == -1) {
            cout << ans1 << "\n";
        } else {
            cout << min(ans1, ans2) << "\n";
        }
	}
	return 0;
}