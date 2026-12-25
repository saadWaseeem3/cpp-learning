#include <iostream>
#include <string>

using namespace std;

class Fighter{
private:
	string name;
	int hp = 0;
	int max_hp;
	int attackPower;
	

public: 
	Fighter(string name = "", int max_hp = 0, int attackPower = 0) : name(name), max_hp(max_hp), attackPower(attackPower)
	{
		hp = max_hp;
	}
	
	int getHp(){ return hp;}
	
	void Attack(){
		cout<<attackPower;
		hp =  hp- attackPower;
	}
	
	int Status(){
		return hp;
	}

	

};



int main(){
Fighter Hero("Thor", 1000, 50);
Fighter Villian("Doom", 100, 50);



while(Hero.getHp() >= 0 && Villian.getHp() >= 0){
	cout<<"=========================\n";
	
	Hero.Attack();
	cout<<"Hero Attacked! Villian hp " << Villian.Status()<<endl;
	
	cout<<"=========================\n";
	Villian.Attack();
	cout<<"Villian Attacked! Hero hp " << Hero.Status()<<endl;
	cout<<"=========================\n";
}

cout<<"Combat Ended!\n";
if(Hero.getHp() > Villian.getHp())
{
	cout<<"Thor Won!";
	cout<<Hero.getHp();
}
else{
	cout<<"Doom won!";
	cout<<Villian.getHp();
}



return 0;
}