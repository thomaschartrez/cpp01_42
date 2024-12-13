#include <iostream>
#include <string>

class Harl {
private:
    // Déclaration des fonctions privées
    void debug(void) {
        std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
    }

    void info(void) {
        std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
    }

    void warning(void) {
        std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month." << std::endl;
    }

    void error(void) {
        std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
    }

    // Fonction pour mapper un niveau à un entier
    int mapLevelToInt(const std::string& level) {
        if (level == "DEBUG") return 0;
        if (level == "INFO") return 1;
        if (level == "WARNING") return 2;
        if (level == "ERROR") return 3;
        return -1; // Niveau inconnu
    }

public:
    // Fonction publique complain qui appelle la fonction appropriée
    void complain(std::string level) {
        switch (mapLevelToInt(level)) {
            case 0:
                debug();
                break;
            case 1:
                info();
                break;
            case 2:
                warning();
                break;
            case 3:
                error();
                break;
            default:
                std::cout << "Unknown level: " << level << std::endl;
                break;
        }
    }
};
#include <iostream>
#include <string>

class Harl {
private:
    // Déclaration des fonctions privées
    void debug(void) {
        std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
    }

    void info(void) {
        std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
    }

    void warning(void) {
        std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month." << std::endl;
    }

    void error(void) {
        std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
    }

    // Fonction pour mapper un niveau à un entier
    int mapLevelToInt(const std::string& level) {
        if (level == "DEBUG") return 0;
        if (level == "INFO") return 1;
        if (level == "WARNING") return 2;
        if (level == "ERROR") return 3;
        return -1; // Niveau inconnu
    }

public:
    // Fonction publique complain qui appelle la fonction appropriée
    void complain(std::string level) {
        switch (mapLevelToInt(level)) {
            case 0:
                debug();
                break;
            case 1:
                info();
                break;
            case 2:
                warning();
                break;
            case 3:
                error();
                break;
            default:
                std::cout << "Unknown level: " << level << std::endl;
                break;
        }
    }
};
