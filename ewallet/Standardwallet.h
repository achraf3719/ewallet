#include"wallet.h"
#include<iostream>
using namespace std;
class Standardtwallet : public  wallet {
private:
	double solde;
	const string devise;
public:
	Standardtwallet(string titulaire,double solde, string devise);
	void afficherType() const;
	double calculerFrais(double montant);
	void payer(double montant);
	void payer(double montant,string benificiaire);
	void transferer(double montant, string destination);


};