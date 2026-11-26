#include "ScavTrap.hpp"

using std::cout;
using std::endl;
using std::string;

ScavTrap::ScavTrap() : ClapTrap("Default"){
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    cout << "ScavTrap Default Constructor has been called" << endl;
}
ScavTrap::ScavTrap(const string& name) : ClapTrap(name){
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    cout << "ScavTrap Constructor has been called" << endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other){
    cout<<"ScavTrap Copy Constructor has been called"<<endl;
}
ScavTrap& ScavTrap::operator=(const ScavTrap& other){
    if (this != &other) {
        ClapTrap::operator=(other);
    }
    return *this;
}
ScavTrap::~ScavTrap(){
    cout<<"ScavTrap Destructor has been called"<<endl;
}
void ScavTrap::attack(const std::string& target){
    if(_hitPoints == 0 || _energyPoints == 0){
        cout<< "ScavTrap " << _name << " cannot attack." << endl;
        return;
    }
    _energyPoints--;
    cout<< "ScavTrap " << _name << " power attacks " << target 
        << ", causing " << _attackDamage << " points of damage!!" <<endl;
}
void ScavTrap::guardGate(){
    cout<<"ScavTrap " << _name << " is now in Gate keeper mode." <<endl;
}