#include <iostream>
#include <string>

using namespace std;

class Shape{
public:
	virtual double area() = 0;
	virtual ~Shape() {};
	
};

class rectangle : public Shape{
	private: 
		double side;
	public:
		rectangle(double s):side(s){}
		double area() override{return side*side;}
};
	
int main(){
	
	Shape* ptr = new rectangle(0.7);
	cout<<ptr->area()<<endl;
	delete ptr;

}

