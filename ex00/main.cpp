#include "ClapTrap.hpp"

int main() {
    std::cout << "1. Constructores y Forma Canonica" << std::endl;
    ClapTrap defaultClap;
    ClapTrap bob("Bob");
    ClapTrap bobCopy(bob);
    defaultClap = bob;

    std::cout << "\n2. Acciones basicas" << std::endl;
    bob.attack("Bandit");
    bob.takeDamage(4);
    bob.beRepaired(2);

    std::cout << "\n3. Quedarse sin energia" << std::endl;
    ClapTrap tired("Tired");
    for (int i = 0; i < 11; i++) {
        tired.attack("Target");
    }
    tired.beRepaired(5);

    std::cout << "\n4. Morir e intentar actuar" << std::endl;
    bob.takeDamage(100);
    bob.takeDamage(5);
    bob.attack("Bandit");
    bob.beRepaired(5);

    std::cout << "\n5. Destructores" << std::endl;
    return 0;
}