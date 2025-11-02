#include"Tableau.h"
#include"TableauBorne.h"

int main() {
	
	TableauBorne Tb(5, 1.0,4.0);
	Tb(1, 2.0);
	Tb(4, 6.0);
	Tb(2, 4.0);
	for (int i = 0; i < 5; i++) {
		cout << Tb[i] << endl;
	}
	
	
}