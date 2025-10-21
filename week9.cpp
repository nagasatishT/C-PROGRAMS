#include<iostream>
using namespace std;
class shape{
	public:
		virtual void caluclate()
		{
			cout<<"Area of shape";
		}
		virtual ~shape()
		{
			cout<<"shape destructor call\n";
		}
};
class rectangle:public shape
{
	public:
		int width,height,area;
		void caluclate()
		{
			cout<<"enter width of rectangle\n";
			cin>>width;
			cout<<"enter hieght of rectangle\n";
			cin>>height;
			area=height*width;
			cout<<"Area of rectangle:"<<area<<'\n';
		}
		virtual ~rectangle(){
			cout<<"rectangle destructor call\n";
		}
};
class square : public shape{
	public:
		void caluclate(){
		
		int side,area;
		cout<<"enter side of the square\n";
		cin>>side;
		area=side*side;
		cout<<"square area:"<<area;
	}
		virtual ~square(){
			cout<<"destructor call\n";		}
};
int main()
{
	shape* s;
    rectangle r;
    s=&r;
    s->caluclate();
    square sq;
    s=&sq;
    s->caluclate();
    
	
}
