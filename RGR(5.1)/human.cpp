#include "human.h"
#include <iostream>
#include <string>
using namespace std;
human::human(string login, string password) {
	this->login = login;
	this->password = password;
	count++;
	id = count;
}

int human::GetID() {
	return id;
}

void human::print() {
	cout << "Id: " << id<< "\nlogin: " << login << "\npassword: " << password << endl;
}
int human::count = 0;