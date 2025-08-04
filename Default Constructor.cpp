//**************Default Constructor******************
#include<iostream>
using namespace std;

class book{
	public:
		string x,y;
		book(){
			x=" R.S.Agrawal";
			y=" Yashwant Kanetakar";
		}
		void getbook(){
			cout<<"\nTitle of the first book : "<<x;
			cout<<"\nTitle of the second book : "<<y;
			
			
		}
};
int main(){
	book c;
	cout<<"----Book Suggestions -------";
	c.getbook();
	return 0;
	
}
