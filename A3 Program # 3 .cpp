#include<iostream>
using namespace  std;
class SmartDevice{
	public:
		virtual void operateDevice()=0;
};
class AirConditioner: public SmartDevice{
	public:
	void operateDevice(){
		cout<<"Air Conditioner is turned ON"<<endl;
	}
}; 
class SmartLight: public SmartDevice{
    public:
	void operateDevice(){
		cout<<"Smart Light is turned ON"<<endl;
	}
}; 
class SecurityCamera: public SmartDevice{
    public:
	void operateDevice(){
		cout<<"Security Camera is turned ON"<<endl;
	}
};
int main(){
	SmartDevice *smart;

    AirConditioner ac;
    SmartLight sl;
    SecurityCamera sc;

    smart=&ac;
    smart->operateDevice();

    smart=&sl;
    smart->operateDevice();

    smart=&sc;
    smart->operateDevice();
	return 0;
}
