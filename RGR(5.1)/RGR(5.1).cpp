#include <iostream>
#include "gun.h"
#include "human.h"
#include "MagicGun.h"
#include "OneShotGun.h"
#include "typ.h"
int main()
{
	setlocale(LC_ALL, "Russian");
	int d = 0;
	//gun Aka(gun::allGun::ONEHANDED, "aka 47", 55);

	//Aka.printType(Aka.GetType());
	//std::cout << "______________________" << std::endl;
	//Aka.print();
	
	std::cout << "\nHi bro,please write login" << std::endl;
	std::string login;
	std::cin >> login;
	std::cout << "\nHi bro,please write password" << std::endl;
	std::string password;
	std::cin >> password;
	std::cout << "_______________" << std::endl;

	human person(login, password);
	//const long long size = 400;
	//human arr[size];
	person.print();
	MagicGun st;
	st.print();
	std::cout << st.GetDamage() << std::endl;
	std::cout << "_________________________" << std::endl;

	MagicGun x(gun::allGun::CROSSBOW, "fooooo", 234, 23);
	x.print();
	//----------------------------//
	std::cout << "________________\n"<<std::endl;
	 
	MagicGun hammer(gun::allGun::TWOHANDED, "HAMMER", 777, 55);

	//Aka.Damage();
	hammer.Damage();
	std::cout << "\n|||||||||||||||||||||||||\n";

	//5.3
	std::cout << "\n\t_____5.3______" << std::endl;
	st.Attack();

	OneShotGun AWP(gun::allGun::CROSSBOW,"awp",567);
	AWP.Attack();
	AWP.Attack();

	typ<MagicGun, OneShotGun> hand(hammer, AWP);
	std::cout <<"using in left hand: "<< hand.Getleft().GetName()<<std::endl;
	std::cout << "using in right hand: " << hand.GetRight().GetName() << std::endl;

	 


   
}

