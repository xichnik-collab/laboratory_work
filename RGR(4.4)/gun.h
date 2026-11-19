#pragma once
#include <string>
class MyMath;
class gun
{
	std::string name;
	float damage;
	float weight;

public:
	int data;
	gun(std::string name, float damage, float weight);
	~gun();

	void print();

	//get
	std::string GetName();
	float GetDamage();
	float GetWeight();

	//set
	void SetDamage(float damage);
	void SetWeight(float weight);
	void SetName(std::string name);
	bool operator == (const gun & other)const;

	friend class Characteristic;
	//friend int GetDamage(gun& other);
};


class  Characteristic {
private:
	float force;
public:
	Characteristic(float forse);
	float GetDamage(gun& other);
};


class MyMath {
	static int count;
public:
	
	static float Add(float a, float b);
	static float Sub(float a, float b);
	static float Mult(float a, float b);
	static float Div(float a, float b);
	static int GetCount();
};
