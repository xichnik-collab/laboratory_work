#include "gun.h"
#include <string>
#include <iostream>

//class gun

gun::gun(std::string name, float damage, float weight) {
	this->name = name;
	this->damage = damage;
	this->weight = weight;
}
gun::~gun() {
	std::cout << "\n\n" << name << " delete object\n" << damage << " delete object\n" << weight << " delete object" << std::endl;
	std::cout << "___________________________________";

}
void gun::print(){
	std::cout << "\n\n" << name << " name\n" << damage << "damage\n" << weight << " weight" << std::endl;
	std::cout << "___________________________________";
}

bool gun::operator == (const gun & other)const{
	return (this->name == other.name && this->damage == other.damage && this->weight == other.weight);
}




// get foo
std::string gun::GetName() {
	return this->name;
}
float gun::GetDamage() {
	return this->damage;
}
float gun::GetWeight() {
	return this->weight;
}

// set
void gun::SetDamage(float damage) {
	this->damage = damage;
}
void gun::SetWeight(float weight) {
	this->weight = weight;
}
void gun::SetName(std::string name) {
	this->name = name; 
}


// class Characteristic
float Characteristic::GetDamage(gun& other) {
	std::cout << "damage + force your gun\n";
	return other.damage + force;
}

Characteristic::Characteristic(float forse) {
	this->force = forse;
}

float MyMath::Add(float a, float b) {
	count++;
	return a + b;
};
float MyMath::Sub(float a, float b) {
	count++;
	return a - b;
};

float MyMath::Mult(float a, float b) {
	count++;
	return a * b;
};

float MyMath::Div(float a, float b) {
	count++;
	return a / b;
};
int MyMath::GetCount() {
	return count;
}
int MyMath::count = 0;

