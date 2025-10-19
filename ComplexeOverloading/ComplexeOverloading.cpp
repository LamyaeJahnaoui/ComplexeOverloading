

#include <iostream>
#include "CompOverload.h"
using namespace std;
int main()
{
	Complexe* c1 = new Complexe(3, 8);
	Complexe c2(-5, 11);


	cout << "c1=";
	c1->afficher();
	cout << "c2=";
	c2.afficher();
	Complexe c4(c2);
	cout << "c2=";
	c4.afficher();
	Complexe z(2, 1);
	z = *c1;
	cout << "z=";
	z.afficher();
	z += *c1;
	cout << "z=";
	z.afficher();
	z -= *c1;
	cout << "z=";
	z.afficher();
	z *= *c1;
	cout << "z=";
	z.afficher();
	z = *c1 - c2;
	cout << "z=";
	z.afficher();
	z = *c1 * c2;
	cout << "z=";
	z.afficher();
	z = *c1 / c2;
	cout << "z=";
	z.afficher();
	if (*c1 == c2)
		cout << "les complexes sont egaux" << endl;
	else
		cout << "les complexes sont differents" << endl;
	if (*c1 <= c2)
		cout << "c1 <= c2" << endl;
	else
		cout << "c1 >= c2" << endl;


	Complexe x = c1->add(c2);
	cout << "x=";
	x.afficher();

	Complexe y = x.conjugue();
	cout << "y=";
	y.afficher();
	delete c1;
}



