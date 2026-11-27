#pragma once
#include "gun.h"
#include <iostream>
class OneShotGun : public gun
{
private:
    bool usGun;

public:
    OneShotGun(gun::allGun type, std::string name, int damage);

    bool GetUsGUN();

    void Attack()override;
};

