#include<iostream>
using namespace std;

class wallet
{
protected:
	const int id;
	string titulaire;
	double solde;
	const string devise;
	static int nbWallet;
public:
	wallet(string, double);
	virtual~wallet();
	virtual void consulter();
	void deposer(float);
	void retirer(float);
	virtual double calculerfrais() const = 0;
};