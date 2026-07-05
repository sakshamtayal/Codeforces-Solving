#include<iostream>
using namespace std;
int main(){

	int t;
	cin >> t;
	for(int q=0;q<t;++q){

		int n;
		cin >> n;
		long long ans  = 0;
		for(int i=1;i<=n;++i){
			long long int p = n/i;
			ans += p*p ;
		}

		cout << ans << endl;



	}



	return 0;
}