#include "Tableau.h"
#include<iostream>
#include "TableauBorne.h"
using namespace std;
Tableau::Tableau(int t)
{
	this->taille = t;
	this->data = new float[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = 0;
	}
}

Tableau::Tableau(const Tableau&T)
{
	this->taille = T.taille;
	this->data = new float[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
	
}

Tableau::~Tableau()
{
	delete[] data;
}

Tableau Tableau::operator=(const Tableau& T)
{
	delete[] data;
	this->taille = T.taille;
	this->data = new float[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
	return *this;
}



float& Tableau::operator[](int i)
{
	if (i<0 || i>=this->taille) {
		cout << "erreur data n'existe pas" << endl;
		exit(1);
	}
	else return this->data[i];
}



