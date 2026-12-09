/*Define a base class `Device` with private attributes `brand` and `powerConsumption`.
 Implement public methods for setting and getting these attributes. Derive two classes,
  `Laptop` and `Smartphone`, from the `Device` class. Implement methods to display information 
  specific to each device. Demonstrate abstraction by calling the display methods for both `Laptop` and `Smartphone`.*/

#include<iostream>
using namespace std;

class Device{
	string brand;
	int powerConsumption;
	
	public :
		void setDevice(string brand, int powerConsumption){
			this->brand = brand;
			this->powerConsumption = powerConsumption;
		}
		
		string getBrand(){
			 return brand;
	    }
    	int getPower(){ 
			return powerConsumption;
		}
		
};

class Laptop : public Device {
public:
    void display() {
        cout << "Laptop" << endl;
        cout << "Brand: " << getBrand() << endl;
        cout << "Power: " << getPower() << " W" << endl;
    }
};

class Smartphone : public Device {
public:
    void display() {
        cout << "Smartphone" << endl;
        cout << "Brand: " << getBrand() << endl;
        cout << "Power: " << getPower() << " W" << endl;
    }
};

int main() {
    Laptop l1;
    l1.setDevice("Lenovo", 65);

    Smartphone sp;
    sp.setDevice("Samsung", 18);

    l1.display();
    cout << endl;
    sp.display();

    return 0;
}


