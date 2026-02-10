#include "Dice.h"
#include <bits/stdc++.h>
using namespace std;

Dice::Dice()
{
    srand(time(0));
}

int Dice::roll()
{
    return (rand() % 6 + 1);
}