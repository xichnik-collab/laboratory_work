#pragma once
#include <iostream>
#include <string>
using namespace std;
class human
{
private:
	static int count;
	int id;
	string login;
	string password;
public:
	human(string login, string password);
	//human() {

	//}

	int GetID();

	void print();


};
