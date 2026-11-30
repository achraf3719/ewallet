#include "Standardwallet.h"

Standardwallet::Standardwallet(double s, string d) :solde(s), devise(d)
{
    
}

void Standardtwallet::afficherType() const
{
	cout << "type:standard" << endl;
}

double Standardtwallet::calculerFrais(double montant)
{
    
    return montant * 0.02;
}

void Standardtwallet::payer(double montant)
{
    if (montant > 0 && this->solde >= montant) {
        this->solde -= montant;
}

}

void Standardtwallet::payer(double montant, string benificiaire)
{
    if (montant > 0 && this->solde >= montant) {
        this->solde -= this->solde - montant - calculerFrais(montant);
    }
}

void Standardtwallet::transferer(double montant, string destination)
{ 
}
