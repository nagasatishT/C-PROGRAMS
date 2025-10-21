#include<iostream>
using namespace std;
 class Landvehcile{
 	public:
 		Landvehcile(){
 			cout<<"this is a Landvehcile"<<endl;
 		}
 };
  class Watervehcile{
  	public :
  		Watervehcile(){
  			cout<<"this is a watervehcile"<<endl;
		  }
  };
    class Amphibiousvehcile : public watervehcile, public Landvehcile {
    	public:
     Amphibiousvechile() {
     	cout<<"this is an Amphibiousvehcile"<<endl;
	     }		
	};
	int main(){
	 Amphibiousvehcile obj;
	 return 0;	
	}
