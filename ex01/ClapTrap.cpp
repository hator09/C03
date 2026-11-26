#include "ClapTrap.hpp"

using std::cout;
using std::string;
using std::endl;

ClapTrap::ClapTrap()
    : _name("Default"), _hitPoints(10), _energyPoints(10), _attackDamage(0) {
    cout << "ClapTrap Default Constructor has been called" << endl;
}

ClapTrap::ClapTrap(const string& name)
    : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0){
    cout<<"ClapTrap Constructor has been called"<<endl;
}

ClapTrap::ClapTrap(const ClapTrap& other){
    cout<<"ClapTrap Copy Constructor has been called"<<endl;
    *this= other;
}
ClapTrap& ClapTrap::operator=(const ClapTrap& other){
    if (this != &other) {
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return *this;
}
ClapTrap::~ClapTrap(){
    cout<<"ClapTrap Destructor has been called"<<endl;
}

void ClapTrap::attack(const std::string& target){
    if(_hitPoints == 0 || _energyPoints == 0){
        cout<< "ClapTrap " << _name << " cannot attack." << endl;
        return;
    }
    _energyPoints--;
    cout<< "ClapTrap " << _name << " attacks " << target 
        << ", causing " << _attackDamage << " points of damage." <<endl;

}
void ClapTrap::takeDamage(unsigned int amount){
    if(_hitPoints == 0){
        cout<< "ClapTrap " << _name << " is already dead." << endl;
        return;
    }
    if(_hitPoints > amount){
        _hitPoints= _hitPoints - amount;
        cout<< "ClapTrap " << _name << " takes " << amount 
            << " points of damage. Remaining HP: " << _hitPoints <<endl;
    }else{
        _hitPoints = 0;
        cout<< "ClapTrap " << _name << " takes " << amount 
            << " points of damage and has died." <<endl;
    }

}
void ClapTrap::beRepaired(unsigned int amount){
    if(_hitPoints == 0 || _energyPoints == 0){
        cout<< "ClapTrap " << _name << " cannot repair itself." << endl;
        return;
    }
    _energyPoints--;
    _hitPoints += amount;
    cout<< "ClapTrap " << _name << " repairs " << amount 
        << " hit points. Remaining HP: " << _hitPoints <<endl;
}