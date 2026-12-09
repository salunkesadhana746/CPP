/*Define an abstract class `Animal` with pure virtual functions `makeSound()` and `move()`.
 Implement concrete/normal classes `Lion` and `Fish` that inherit from `Animal`.
  Demonstrate polymorphism by creating an array of `Animal` pointers pointing to objects of both `Lion` and `Fish`.
   Call the `makeSound()` and `move()` functions for each object.*/

#include<iostream>
using namespace std;

class Animal{
	public :
		virtual void makeSound() = 0;
		virtual void move() = 0;
};

class Lion : public Animal{
	void makeSound() override{
		cout << "Lion Sound is road..";
	}
	
	 void move() override {
        cout << "Lion Move is Runs on four legs.." << endl;
    }
}; 


class Fish : public Animal{
	void makeSound() override{
		cout << "Fish Sound is silent..";
	}
	
	 void move() override {
        cout << "Fish move is swing in water.." << endl;
    }
}; 


int main(){
	
	Lion l;
	Fish f;
	
	Animal* animals[2];
	animals[0] = &l;
	animals[1] = &f;
	
	for(int i = 0; i < 2; i++){
		animals[i] -> makeSound();
		animals[i] -> move();
	}
	
	return 0;
}
