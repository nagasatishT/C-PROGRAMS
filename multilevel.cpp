#include<iostream>
using namespace std;
 class vehicle{
 	public:
 		vehicle(){
 			cout<<"this is a vehicle"<<endl;
		 }
 };
     class fourwheeler : public vehicle {
     	public:
     		fourwheeler(){
     			cout<<"4 wheeler vehicle"<<endl;
			 }
 };
	class car : public fourwheeler{
		public:
			car() {
				cout<<"this 4 wheeler vehical is a car";
				
			}
	}; 
	int main(){
		car obj;
		return 0;
	}
