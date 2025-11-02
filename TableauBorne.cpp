#include"TableauBorne.h"
TableauBorne::TableauBorne(int t, float bmin, float bmax):Tableau(t)
{
	this->bornemin = bmin;
	this->bornemax = bmax;
}

const float& TableauBorne::operator[](int i) const
{
	if (i<0 || i>=this->taille) {
		cout << "erreur data n'existe pas" << endl;
		exit(1);
	}
	 return this->data[i];
}

float& TableauBorne::operator()(int i, float v)
{
    if (i < 0 || i >= this->taille) {
        cout << "Erreur taille" << endl;
        exit(1);
    }

    if (v < this->bornemin || v > this->bornemax) {
        cout << "Erreur  valeur hors bornes " << endl;
        return this->data[i]; 
    }

    this->data[i] = v;
    return this->data[i];
}
