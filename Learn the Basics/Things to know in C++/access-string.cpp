#include<bits/stdc++.h>
using namespace std;
class Solution{
	public:
		void printString(string s){
			for(int i=0;i<=s.size()-1;i++){
				cout<<s[i]<<"\n";
			}
		}
};
int main(){
	Solution obj;
	obj.printString("The World");
	return 0;
}
