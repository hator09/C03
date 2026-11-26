#include "ScavTrap.hpp"

int main() {
    std::cout << "1. Encadenamiento de construccion y destruccion" << std::endl;
    {
        ScavTrap temp("Temporal");
        // Al cerrar esta llave se destruye primero ScavTrap y luego ClapTrap
    }

    std::cout << "\n2. Forma canonica" << std::endl;
    ScavTrap scav("Guardian");
    ScavTrap scavCopy(scav);
    ScavTrap scavDefault;
    scavDefault = scav;

    std::cout << "\n3. Acciones de ScavTrap (HP: 100, EP: 50, AD: 20)" << std::endl;
    scav.attack("Bandit");
    scav.guardGate();
    scav.takeDamage(30);
    scav.beRepaired(15);

    std::cout << "\n4. Morir e intentar actuar" << std::endl;
    scav.takeDamage(200);
    scav.attack("Bandit");
    scav.beRepaired(10);

    std::cout << "\n5. Destructores finales" << std::endl;
    return 0;
}