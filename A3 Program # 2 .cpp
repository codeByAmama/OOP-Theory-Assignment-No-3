#include<iostream>
using namespace  std;
class HospitalStaff{
	public:
	virtual void displayInformation()=0;
	virtual void performDuties()=0;
};
class Doctor: public HospitalStaff{
	public:
	void displayInformation(){
		cout<<"Staff: Doctor"<<endl;
        cout<<"Department: Medical"<<endl;
	}
	void performDuties(){
		cout<<"Doctor examines and treats patients"<<endl;
	}
};
class Nurse: public HospitalStaff{
	public:
	void displayInformation(){
		cout<<"Staff: Nurse" << endl;
        cout<<"Department: Nursing"<<endl;
	}
	void performDuties(){
		cout<<"Nurse takes care of patients"<<endl;
	}
};

class Pharmacist: public HospitalStaff{
	public:
	void displayInformation(){
		cout<<"Staff: Pharmacist"<<endl;
        cout<<"Department: Pharmacy"<<endl;
	}
	void performDuties(){
		cout<<"Pharmacist prepares and provides medicines"<<endl;
	}
}; 
int main(){
	HospitalStaff *staff[3];
	Doctor d;
    Nurse n;
    Pharmacist p;
    
    staff[0]=&d;
    staff[1]=&n;
    staff[2]=&p;
    
    for(int i=0; i<3; i++){
        staff[i]->displayInformation();
        staff[i]->performDuties();
        cout<<endl;
}
	return 0;
}
