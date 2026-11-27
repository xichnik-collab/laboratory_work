#include "OneShotGun.h"


OneShotGun::OneShotGun(gun::allGun type, std::string name, int damage) :gun(type, name, damage) {
    this->usGun = false;
}

bool OneShotGun::GetUsGUN() {
    return usGun;
}
void OneShotGun::Attack() {
    if (usGun == true)
        std::cout << "Оружие уже было использовано" << std::endl;
    else {
        std::cout << "Атакуем одноразовым оружием" << std::endl;
        usGun = true;
    }
}