#include<iostream>
using namespace  std;
class Examination{
	public:
	virtual void calculateResult()=0;
	virtual void displayResult()=0;
};
class MidtermExam: public Examination{
    private:
        int marks;
        int totalMarks;

    public:
        void calculateResult(){
            marks=75;
            totalMarks=100;
        }

        void displayResult(){
            cout<<"Midterm Exam Result"<<endl;
            cout<<"Obtained Marks: "<<marks<<endl;
            cout<<"Total Marks: "<<totalMarks<<endl;
        }
};
class FinalExam: public Examination{
    private:
        int marks;
        int totalMarks;

    public:
        void calculateResult(){
            marks=85;
            totalMarks=100;
        }

        void displayResult(){
            cout<<"Final Exam Result"<<endl;
            cout<<"Obtained Marks: "<< marks<<endl;
            cout<<"Total Marks: "<<totalMarks<<endl;
        }
}; 
class PracticalExam: public Examination{
     private:
        int marks;
        int totalMarks;

    public:
        void calculateResult(){
            marks=45;
            totalMarks=50;
        }

        void displayResult(){
            cout<<"Practical Exam Result"<<endl;
            cout<<"Obtained Marks: "<<marks<<endl;
            cout<<"Total Marks: "<<totalMarks<<endl;
        }
}; 
int main(){
	Examination *exam[3];
	MidtermExam m;
    FinalExam f;
    PracticalExam p;

    exam[0]=&m;
    exam[1]=&f;
    exam[2]=&p;

    for(int i = 0; i < 3; i++){
        exam[i]->calculateResult();
        exam[i]->displayResult();
        cout<<endl;
    }
	return 0;
}
