#pragma once
#include <string>


class gun
{
public:
	enum class allGun {
	ONEHANDED,
	TWOHANDED,
	BOW,
	CROSSBOW
};
private:
	allGun type;
	std::string name;
	int damage;
	

public:

	
	gun(allGun type, std::string name, int damage);

	//get
	allGun GetType();
	std::string GetName();
	int GetDamage() const;


    void print();
	static void printType(allGun  d);

	//5.2
	virtual void Damage();

	//5.3
	virtual void Attack() = 0;



};

bool operator <(const gun& one, const gun& two);
bool operator >(const gun& one, const gun& two);