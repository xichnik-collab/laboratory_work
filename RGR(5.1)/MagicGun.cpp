#include "MagicGun.h"
#include <iostream>



MagicGun::MagicGun(allGun type, std::string name, int damage, int bonusDam) : gun(type, name, damage) {
	this->bonusDam = bonusDam;
}

MagicGun::MagicGun() :gun(allGun::BOW, "start magic gun", 200) {
	this->bonusDam = 5;

}
int MagicGun::GetBonusDam() {
	return bonusDam;
}
void MagicGun::print()  {
	printType(GetType());
	std::cout << "damage gun = \t" << GetDamage() << std::endl;
	std::cout << "bonus damage = \t" << bonusDam << std::endl;
	std::cout << "total damage = \t" << GetDamage() + bonusDam << std::endl;
	std::cout << "name gun = \t" << GetName() << std::endl;
}
 

void MagicGun::Damage() {
	std::cout << "name magic gun: "<< GetName() << " | nice magic damage = " << GetDamage() + bonusDam << std::endl;
}

void MagicGun::Attack() {
	std::cout << "Атакуем магическим оружием" << std::endl;
}