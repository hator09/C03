#include "FragTrap.hpp"

using std::cout;
using std::endl;
using std::string;

FragTrap::FragTrap() : ClapTrap("Default") {
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
    cout << "FragTrap Default Constructor has been called" << endl;
}

FragTrap::FragTrap(const string& name) : ClapTrap(name) {
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
    cout << "FragTrap Constructor has been called" << endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other) {
    cout << "FragTrap Copy Constructor has been called" << endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other) {
    if (this != &other) {
        ClapTrap::operator=(other);
    }
    return *this;
}

FragTrap::~FragTrap() {
    cout << "FragTrap Destructor has been called" << endl;
}

void FragTrap::highFivesGuys(void) {
    cout << "FragTrap " << _name << " requests a positive high five!" << endl;
}