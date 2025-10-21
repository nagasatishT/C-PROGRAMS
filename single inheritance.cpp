#include<iostream>
using namespace std;
 class vechile{
 	public:
 		vechile(){
 			cout<<"this is a vechile"<<endl;
		 }
 };
  class car : public vechile {
  	public:
  		car(){
  			cout<<"this vechile is car"<<endl;
		  }
  };
  int main(){
  	car obj;
  	return 0;
  }
