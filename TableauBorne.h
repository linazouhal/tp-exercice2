#pragma once
#include<iostream>
using namespace std;
#include "Tableau.h"
class TableauBorne :
    public Tableau
{private:
    float bornemin;
    float bornemax;
public:
    TableauBorne(int,float,float);
    const float& operator[](int) const;
    float& operator()(int,float);
};

