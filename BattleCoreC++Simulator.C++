#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class Character {
public:
    int health;
    int attackPower;

    // Constructor
    Character(int h, int a) {
        health = h;
        attackPower = a;
    }

    // Attack function
    void attack(Character &target) {
        target.health -= attackPower;

        if(target.health < 0) {
            target.health = 0;
        }
    }

    // Check alive
    bool isAlive() {
        return health > 0;
    }
};

int main() {
    srand(time(0));

    Character player(100, 20);
    Character enemy(100, 15);

    int choice;

    cout << "===== BATTLE CORE GAME =====" << endl;

    while(player.isAlive() && enemy.isAlive()) {

        cout << "\n------------------------" << endl;
        cout << "Player Health: " << player.health << endl;
        cout << "Enemy Health : " << enemy.health << endl;

        cout << "\n1. Attack" << endl;
        cout << "2. Defend" << endl;
        cout << "Choose action: ";
        cin >> choice;

        // Player action
        if(choice == 1) {
            cout << "\nYou attacked the enemy!" << endl;
            player.attack(enemy);
        }
        else if(choice == 2) {
            cout << "\nYou defended!" << endl;
        }
        else {
            cout << "\nInvalid choice!" << endl;
            continue;
        }

        // Enemy turn
        if(enemy.isAlive()) {

            int enemyMove = rand() % 2;

            if(enemyMove == 0) {
                cout << "Enemy attacks you!" << endl;

                if(choice == 2) {
                    player.health -= enemy.attackPower / 2;
                }
                else {
                    enemy.attack(player);
                }
            }
            else {
                cout << "Enemy defended!" << endl;
            }

            if(player.health < 0) {
                player.health = 0;
            }
        }
    }

    // Final Result
    cout << "\n===== GAME OVER =====" << endl;

    if(player.isAlive()) {
        cout << "You Win! 🎉" << endl;
    }
    else {
        cout << "You Lose! 😢" << endl;
    }

    return 0;
}