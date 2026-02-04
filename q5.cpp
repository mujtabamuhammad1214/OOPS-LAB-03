#include<iostream>
using namespace std;

class FootballPlayer{
	private:
		string name;
		string position;
		int goalsCount;
		public:
		FootballPlayer(){
				name="Unknown Player";
				position="BenchWarmer";
				goalsCount=0;
			}
		FootballPlayer(string n,string p,int gc){
			name=n;
			position=p;
			goalsCount=gc;
		}
		FootballPlayer(string n){
			name=n;
			position="Midfielder";
			goalsCount=10;
		}
		FootballPlayer(const FootballPlayer &fp){
			name=fp.name;
			position=fp.position;
			goalsCount=fp.goalsCount;
		}
		void scoreGoals(int goals){
			goalsCount+=goals;
		}
		void display(){
			cout<<"------------------\n";
			cout<<"PLAYER NAME :"<<name<<endl;
			cout<<"POSITION    :"<<position<<endl;
			cout<<"GOALS       :"<<goalsCount<<endl;
			cout<<"STATUS      : BALLON d'Or "<<endl;
		}	
};
int main(){
	FootballPlayer p1;
	p1.display();
	FootballPlayer p2("CRISTINA ROnAlDO","FORWARD",2000);
	p2.scoreGoals(5);
	p2.display();
	FootballPlayer p3=p2;
	p3.scoreGoals(2);
	p3.display();
	FootballPlayer p4("muhammad salah","attacker",800);
	p4.scoreGoals(3);
	p4.display();
}
	