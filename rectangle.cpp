#include<iostream>
#include<string>
using namespace std;
class rectangle
{
	public:
		float length;
		float width;
		rectangle()
		{
			length=30;
			width=20;
		}
		void display()
		{
			cout<<"Area:"<<length*width<<endl;
		}
};
int main()
{
	rectangle r1;
	r1.display();
	return 0;
}