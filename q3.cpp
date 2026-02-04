#include<iostream>
using namespace std;
class SmartDevice{
	string deviceName;
	string deviceType;
	bool status;
	public:
		SmartDevice(string dv,string dt,bool s){
			deviceName=dv;
	        deviceType=dt;
	        status=s;
	        cout<<"DeviceName"<<"("<<deviceType<<") is now ";
	        cout<<(status?"ON":"OFF")<<endl;
		}
		~SmartDevice(){
			cout<<deviceName<<"is powering off."<<endl;
		}
		void display(){
			cout<<"DEVICE NAME :"<<deviceName<<endl;
			cout<<"DEVICE TYPE :"<<deviceType<<endl;
			cout<<"Status :"<<(status ? "ON":"OFF")<<endl;
		}
};
int main(){
	SmartDevice *d1=new SmartDevice("Room light","smart light",true);
	SmartDevice *d2=new SmartDevice("cleaner","smart vaccum",false);
	d1->display();
	d2->display();
	delete d1;
	delete d2;
	return 0;
}