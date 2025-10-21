#include<iostream>
using namespace std;
class A{
	public:
   int a;
   A()
   {
   	a = 10;
   }
};
  class B : public virtual A {
  };
  class c: public virtual A{
  };
  class D:public B, public c{
  };
  int main(){
  	D object ;
  	cout <<"a="<<object.a<<endl;
  	return 0;
  }
    
