#include<iostream>
using namespace std;
 class WeekDays{
 	private:
 		string Days[7];
 		int CurrentDay;
 	public:
 		WeekDays(){
 		Days[0]="sunday";
 		Days[1]="Monday";
 		Days[2]="Tuesday";
 		Days[3]="Wednesday";
 		Days[4]="Thrusday";
 		Days[5]="Friday";
 		Days[6]="saturday";
 		 CurrentDay =0;
	}
	WeekDays(int days){
		Days[0]="sunday";
 		Days[1]="Monday";
 		Days[2]="Tuesday";
 		Days[3]="Wednesday";
 		Days[4]="Thrusday";
 		Days[5]="Friday";
 		Days[6]="saturday";
 		CurrentDay=days%7;
	}
	string getCurrentDay(){
		return Days[CurrentDay];
	}
	string getNextDay(){
		return Days[(CurrentDay +1)%7];
	}
	string getPreviousDay(){
		return Days[(CurrentDay +6)%7];
	}
	string getNDay(int n){
		return Days[(CurrentDay +n)%7];
	}
 };
 int main(){
 	WeekDays d1;
 	WeekDays d2(8);
 	cout<<"Current Day:"<<d2.getCurrentDay()<<endl;
 	cout<<"Next Day:"<<d2.getNextDay()<<endl;
 	cout<<"Previous Day:"<<d2.getPreviousDay()<<endl;
 	cout<<"20 days from today:"<<d2.getNDay(20)<<endl;
 	return 0;
 	
 }