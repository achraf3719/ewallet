#include "wallet.h"
#include<iostream>
#include"wallet.h"
using namespace std;
int::wallet::nbWallet = 0;
wallet::wallet(string t, double s):id(id),devise(devise)

{
	this->titulaire = t;
	this->solde = s;
	nbWallet++;
}

wallet::~wallet()
{
	nbWallet--;
}

void wallet::consulter() 
{ 
	cout << "id" << this->id << endl;
	cout << "titulaire" << this->titulaire << endl;
	cout << "solde" << this->solde << endl;	
}

void wallet::deposer(float s)
{
	if (s > 0) {
		this->solde += s;
	}
}

void wallet::retirer(float s) 
{
	if (s > 0) {
		this->solde -= s;
	}
}
