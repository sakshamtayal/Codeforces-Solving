#include<iostream>
#include<cmath>
#include<vector>
#include<bit>
#include<bitset>
#include<algorithm>
using namespace std;


void solve(){
	long long n , k , p = 0 , c = 1;
	cin >> n >> k;
	while(n>0){
		long long d = k*c;
		if(n>=d){
			p+=k;
			n-=d;
		}else{
			p += (n/c);
			break;
		}
		c *= 2;
	}
	cout << p << "\n" ;
}




int main(){

	

	ios_base::sync_with_stdio(false);
    cin.tie(NULL);    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }











	









	return 0;
}