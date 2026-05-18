#include <iostream>
using namespace std;
//constructor add obj using mem fun
class Dist{

          private:
            	int feet;
            	float inches;
            	
          public:       //constructor no( argu)
          	Dist():feet(2),inches(2.3){
          		
			  }
			  //constructor  (two argu)
			Dist(int ft,float in):feet(ft),inches(inches){
				
			}
			void getdist(){//get length from user
				cout<<"\n Enter the feet";
				cin>>feet;
				cout<<"\n  Enter the inches";
				cin>>inches;
				
				
			}
			void showdist(){ //display distance
				
				cout<<feet<<"\n'-"<<inches<<'\"';
				
			}
			void add_dist(Dist,Dist);//decleaaration
};
//ad length d2 and d3
void Dist::add_dist(Dist d2,Dist d3){
	inches = d2.inches+d3.inches;
	feet=0;
	if(inches >= 12.0){
		inches-=12.0;
		feet++;
	}
	feet +=d2.feet+d3.feet;
}

int main(){
	
		Dist dist1,dist3;
		Dist dist2(11,2.44);
		
		dist1.getdist();
		dist3.add_dist(dist1 ,dist2);
		
		cout<<"\ndist 1= ";
		dist1.showdist();
		cout<<"\ndist 2= ";
		dist2.showdist();
		cout<<"\ndist 3= ";
		dist3.showdist();
		return 0;
	
}