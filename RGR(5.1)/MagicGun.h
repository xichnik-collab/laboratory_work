#pragma once
#include "gun.h"
class MagicGun : public gun
{
public:
	MagicGun(allGun type, std::string name, int damage, int bonusDam);
	MagicGun();
	
	int GetBonusDam();
	void print() ;

	//5.2
	void Damage() override;
	//5.3
	void Attack() override;
private:
	int bonusDam;

};

