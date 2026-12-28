#include <iostream>
#include <string>

using namespace std;

class Fighter{
private:
	string name;
	int hp = 0;
	int max_hp;
	int attackPower;
	int potions;

public: 
	Fighter(string name = "", int max_hp = 0, int attackPower = 0, int potions = 0) : name(name), max_hp(max_hp), attackPower(attackPower), potions(potions)
	{
		hp = max_hp;
		this->potions = 2;
	}
	
	int getHp(){ return hp;}
	string getName(){ return name;}
	
	void Heal() {
    if (potions > 0) {
        hp += 30;
        if (hp > max_hp) hp = max_hp; // never go over max_hp
        potions--;
        cout << name << " healed! HP: " << hp << "/" << max_hp << "\n";
    	}
    else {
    	cout << name << " has no potions left!\n";
		}
	}

	void Attack(Fighter& target){
		target.hp -= attackPower;
		if (target.hp < 0) target.hp = 0; // stops negative HP
    	cout << name << " hits " << target.name << " for " << attackPower << "!\n";
	}
	

	
	~Fighter()
	{
		cout << name << " has left the arena.\n";
	}
	

};



int main(){
Fighter Hero("Thor", 1000, 50,30);
Fighter Villain("Doom", 100, 50, 300);



while (Hero.getHp() > 0 && Villain.getHp() > 0) {
    int choice;
    cout << "\n1. Attack  2. Heal: ";
    cin >> choice;

    if (choice == 1) {
        Hero.Attack(Villain);
    } else if (choice == 2) {
        Hero.Heal();
    } else {
        cout << "Invalid choice! Turn skipped.\n";
    }

    // Villain only counter-attacks if still alive
    if (Villain.getHp() > 0) {
        Villain.Attack(Hero);
    }
}

cout<<"Combat Ended!\n";

if(Hero.getHp() > Villain.getHp())
{
	cout<<Hero.getName()<<"\nRemaining HP: "<< Hero.getHp()<<endl;
	
}
else if(Villian.getHp() > Hero.getHp()){
	cout<<Villain.getName()<<"\nRemaining HP: "<< Villain.getHp()<<endl;
	
}
else{
	cout<<"It's a Draw";
}




return 0;
}