/*Define a class `Car` with private attributes `model`, `year`, and `speed`.
 Encapsulate these attributes using appropriate access specifiers. Implement public member
  functions to set and get the values of these attributes.
 Demonstrate encapsulation by accessing these attributes through the member functions.*/

#include <iostream>
using namespace std;

class Car {
private:
    string model;
    int year;
    int speed;

public:
    void setCar(string model, int year, double speed){
			this->model = model;
			this->year = year;
			this->speed = speed;
		}
		
		void getCar(){
			cout << endl;
			cout << "Car Model -: " << model << endl;
			cout << "Car year -: " << year << endl;
			cout << "Car Speed -: " << speed << endl;
			cout << endl;
	}
};

int main() {
    Car c;

    c.setCar("Honda City", 2025, 80);
    
	c.getCar();
    return 0;
}
