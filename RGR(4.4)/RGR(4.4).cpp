#include <iostream>
#include <string>
#include "gun.h"

int main() {

	gun Arsenal("aka 47", 33, 44);
	gun patron("9mm", 1, 1);
	Arsenal.print();

	bool result = (Arsenal == patron);
	std::cout << "\n"<<result<<'\n';

	std::cout << '\n' << "this is damage at the start " << Arsenal.GetDamage() << std::endl;
	Arsenal.SetDamage(777);
	std::cout << "this is damage at the end " << Arsenal.GetDamage() << std::endl;


	Characteristic myGun(33);
	std::cout << "\nthis is forse " << Arsenal.GetName() << std::endl;
	std::cout<<myGun.GetDamage(Arsenal);
	std::cout << "\n\nmath operations with numbers 3 and 5:\n";
	std::cout << "sum = \t"<<MyMath::Add(3, 5) << std::endl;
	std::cout << "sub = \t"<<MyMath::Sub(3, 5) << std::endl;
	std::cout << "mult = \t"<<MyMath::Mult(3, 5) << std::endl;
	std::cout << "div = \t"<<MyMath::Div(3, 5) << std::endl;
	std::cout << "count my metod = " << MyMath::GetCount();
}
