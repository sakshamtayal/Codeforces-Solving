#include<iostream>
#include<string>
using namespace std;
int e(int x){
	if(x == 0){
		return 1;
	}
	return 0;
}
int main() {

int t;
cin >> t;
for(int i=0;i<t;i++){

	int n , k ;
	cin >> n >> k;
	int p;
	cin >> p;
	string s = to_string(p);
	for(int i=0;i<n;++i){
		if(s[i] == 1){
			for(int j=i+1;j<i+k;++j){
				if(s[j] == 1){
					s[i] = 0;
					s[j] = 0;
					break;
				}
			}
			if(s[i] == 1){
				s[i] =0 ;
				s[i+k] = 1;
			}
		}
		
	}
	p = stoi(s);
	if(p == 0){
		cout << "YES" << endl ;
	} else{
		cout << "NO" << endl;
	}






}








	return 0;
}