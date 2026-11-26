#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
    std::cout << "1. Encadenamiento de construccion y destruccion (FragTrap)" << std::endl;
    {
        FragTrap temp("Temporal");
    }

    std::cout << "\n2. Forma canonica de FragTrap" << std::endl;
    FragTrap frag("Destroyer");
    FragTrap fragCopy(frag);
    FragTrap fragDefault;
    fragDefault = frag;

    std::cout << "\n3. Acciones de FragTrap (HP: 100, EP: 100, AD: 30)" << std::endl;
    frag.attack("Bandit");
    frag.highFivesGuys();
    frag.takeDamage(40);
    frag.beRepaired(20);

    std::cout << "\n4. Comparativa con ClapTrap y ScavTrap" << std::endl;
    ClapTrap clap("Clappy");
    ScavTrap scav("Scavvy");
    clap.attack("Target");
    scav.attack("Target");
    scav.guardGate();

    std::cout << "\n5. Morir e intentar actuar" << std::endl;
    frag.takeDamage(200);
    frag.attack("Bandit");
    frag.beRepaired(10);

    std::cout << "\n6. Destructores finales" << std::endl;
    return 0;
}