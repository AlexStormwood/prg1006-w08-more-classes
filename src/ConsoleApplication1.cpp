
#include <iostream>
#include <vector>

class Player {
private:
    std::string name;

    int hearts = 3;
    // Store just Pokemon names for this example!!
    std::vector<std::string> pokemonTeam;

public:
    Player() {
        this->name = "Example Player Name";
        this->hearts = 3;
        this->pokemonTeam = {
            "pikachu",
            "bulbasaur",
            "charizard",
            "squirtle",
            "snorlax",
            "mew"
        };
    }

    std::string getName() {
        return this->name;
    }
    int getHearts() {
        return this->hearts;
    }
    std::vector<std::string> getPokemonTeam() {
        return this->pokemonTeam;
    }
    void addPokemonToTeam(std::string newPokemon) {
        this->pokemonTeam.push_back(newPokemon);
    }

};

//class Item {
//    std::string name;
//};


int main()
{
    std::cout << "Hello World!\n";
    Player* pokemonTrainer = new Player();
    std::cout << pokemonTrainer->getName() << std::endl;
    std::cout << pokemonTrainer->getHearts() << std::endl;
    // How to log the vector?!
    //std::cout << pokemonTrainer->getPokemonTeam() << std::endl;
    for (std::string pokemonName : pokemonTrainer->getPokemonTeam()) {
        std::cout << pokemonName << ", ";
    }
    std::cout << std::endl;
}
