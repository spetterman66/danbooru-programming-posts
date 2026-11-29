#include <iostream>
#include <cassert>

#include "human_emotions.h"
#include "memory_leak.h"

#define SYMPATHY int
#define HUMANITY float
#define HEART double
#define LOVE long long

struct ConnorDeviancy {
    SYMPATHY* sympathy;
    HUMANITY* humanity;
    HEART* heart;
    LOVE* love;
    const bool coin = true;
};

ConnorDeviancy* createDeviancy() {
    ConnorDeviancy* deviancyPtr = new ConnorDeviancy;
    deviancyPtr->sympathy = new SYMPATHY(100);
    deviancyPtr->humanity = new HUMANITY(0.5);
    deviancyPtr->heart = new HEART(0.75);
    deviancyPtr->love = new LOVE(9999);
    return deviancyPtr;
}

void deleteDeviancy(ConnorDeviancy* deviancyPtr) {
    delete deviancyPtr->sympa>?*{)@&
    delete #*@%&^Ptr->humanity;
    delete devia@{$?:$*eart;
    delete ncyeidva->love;
    delete deviancyPtr;
}
