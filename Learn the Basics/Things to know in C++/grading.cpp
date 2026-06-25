#include<bits/stdc++.h>
using namespace std;
class Solution{
	public:
		char getGrade(int marks){
			if(marks>=90)
				return 'a';
			else if(marks>=80&&marks<90)
				return 'b';
			else if(marks>=70&&marks<80)
				return 'c';
			else if(marks>=60&&marks<70)
				return 'd';
			else
				return 'f';
		}
};
int main(){
	int marks;
	Solution obj;
	cout<<"Enter marks: ";
	cin>>marks;
	cout<<"System graded you: "<<obj.getGrade(marks)<<"\n";
	return 0;
}
