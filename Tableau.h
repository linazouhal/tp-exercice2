#pragma once
class Tableau
{

protected:
	int taille;
	float*data;
public:
	Tableau(int );
	Tableau(const Tableau&);
	~Tableau();
	Tableau operator=(const Tableau&);
	float& operator[](int);
};

