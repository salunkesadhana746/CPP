/*Extend the `Device` hierarchy from Question 3 to include a virtual function `calculateDiscount()`.
 Implement the `calculateDiscount()` function in each derived class to calculate a discount based on certain criteria.
  Create an array of `Device` pointers, pointing to objects of different devices. Demonstrate polymorphism by calling 
  the `calculateDiscount()` function for each object.*/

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
		
		virtual int calculateDiscount(){
			return 0;
		}
};

class Laptop : public Device {
public:
    void display() {
        cout << "Laptop" << endl;
        cout << "Brand: " << getBrand() << endl;
        cout << "Power: " << getPower() << " W" << endl;
    }
    int calculateDiscount() {
	        return 80000 * 15 / 100;
	    }
};

class Smartphone : public Device {
public:
    void display() {
        cout << "Smartphone" << endl;
        cout << "Brand: " << getBrand() << endl;
        cout << "Power: " << getPower() << " W" << endl;
    }
    int calculateDiscount() {
        	return 60000 * 10 / 100;
  		}
};

int main() {
    Laptop l1;
    l1.setDevice("Lenovo", 65);

    Smartphone sp;
    sp.setDevice("Samsung", 18);
    

    Device* d[2];
    d[0]= &l1;
    d[1]= &sp;
    
    for(int i = 0; i < 2; i++){
    	cout << d[i]->getBrand() << "Discount -: " << d[i]->calculateDiscount() << endl;
	}

    return 0;
}

