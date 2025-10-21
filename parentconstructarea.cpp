#include<iostream>
using namespace std;
class shape{
	public:
		shape(int l,int w)
		{
			length=1;
			width=w;
		}
		int get_Area()
		{
			cout<<"this is call to parent class area\n";
			return 1;
		}
		protected:
			int length,width;
};
class square:public shape{
	public:
		square(int l=0,int w=0)
		 :shape(1,w)
		 {
		 }
		 int get_Area()
		 {
		 	cout<<"square area:"<<length*
		 	width<<'\n';
		 	return(length*width);
		 	
		 }
};

class Rectangle:public shape{
	public:
	 Rectangle(int l=0,int w=0 )
	  :shape(1,w)
	  {
	  }
	  int get_Area()
	  {
	  	cout<<"Rectangle area:"<<length*
	  	width<<'\n';
	  	return(length*width);
	  }	  
};
 int main()
 {
 	shape*s;
 	shape sq(5,5);
 		Rectangle rec(4,5);
 			s=&sq;
 			s->get_Area();
 			return 0;			
 			
 }
 








