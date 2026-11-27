#include "gun.h"
#include <string>
#include <iostream>


gun::gun(gun::allGun type, std::string name, int damage) {
	this->type = type;
	this->name = name;
	this->damage = damage;
}




gun::allGun gun::GetType() {
	return type;
}
std::string gun::GetName() {
	return name;
}
int gun::GetDamage()const {
	return damage;
}


void gun::print()  {
	printType(type);
	std::cout << "damage gun = " << damage << std::endl;
	std::cout << "name gun = " << name << std::endl;
}
 void gun::printType(gun::allGun d) {
	if (d == allGun::ONEHANDED) {
		std::cout << "одноручное оружие" << std::endl;
	}
	else if (d == allGun::TWOHANDED) {
		std::cout << "двуручное оружие" << std::endl;
	}
	else if (d == allGun::BOW) {
		std::cout << "лук оружие" << std::endl;
	}
	else if (d == allGun::CROSSBOW) {
		std::cout << "арбалет оружие" << std::endl;
	}
	else { std::cout << "error pls write type:\nONEHANDED\nTWOHANDED\nBOW\nCROSSBOW" << std::endl; }
}


 void gun::Damage() {
	 std::cout << "name gun: " << GetName()<< " |nice damage = "<< GetDamage() << std::endl;
 }

 bool operator>(const gun& one, const gun& two) {
	 return one.GetDamage() > two.GetDamage();
 }

 bool operator<(const gun& one, const gun& two) {
	 return one.GetDamage() < two.GetDamage();
 }

 //void operator <(Get) {

 //}


