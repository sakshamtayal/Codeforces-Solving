#include<iostream>
#include<vector>
#include,algorithm>
using namespace std;

int main(){

int t;
cin >> t;
for(int i=0;i<t;++i){

int n , x ;
cin >> n >> x;
vector<int> a;
for(int i=0;i<n;++i){
	int b;
	cin >> b;
	a.push_back(b);
}
vector<int> p;
for(int i=0;i<n;++i){
	for(int j=0;j<n;++j){
		if(a[i]%a[j] == 0){
			p.push_back(j);
			break;
		}
	}
}
sort(p.begin(),p.end());
int lcm = 0;
int y = 0;
for(int i=p[p.size()-1];i>0;++i){
	for(int j=0;j<n;++j){
		if(i%p[j] != 0){
			break;
		}
		if(j == n-1 && i%p[j] == 0){
			lcm = i;
			break;
			y =1 l
		}
	}
	if(y == 1){
		break;
	}
}
int f = 1;
for(int i=0;i<n;++i){
	f *= p[i];
}












}








	return 0;
}