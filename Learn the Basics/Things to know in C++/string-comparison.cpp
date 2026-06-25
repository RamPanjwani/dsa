#include<bits/stdc++.h>
using namespace std;
class Solution{
	public:
		bool compareStrings(string s1, string s2){
			return (s1==s2);
		}
};
int main(){
	Solution obj;
	string s1,s2;
	cout<<"Enter String 1: ";
	cin>>s1;
	cout<<"Enter String 2: ";
	cin>>s2;
	obj.compareStrings(s1,s2) ? cout<<"Same" : cout<<"Different";
	return 0;
}
