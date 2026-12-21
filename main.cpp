#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Person{
    protected:
        string name;
        int age;

    public:
        Person(){
            name="";
            age=0;
        }

        Person(string n,int a){
            name=n;
            age=a;
        }

       virtual void displayInfo(){
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
        }

    virtual ~Person(){
        }
};

class Patient :public Person{
    private:
        int patientID;
        string disease;

    public:
        Patient() :Person(){
            patientID=0;
            disease="";
        }

        Patient(int id,string n,int a,string d):Person(n,a){
            patientID=id;
            disease=d;
        }

        void setDisease(string d){
            disease=d;
        }

        string getDisease(){
            return disease;
        }
        int getPatientID(){
            return patientID;
        }

    // Overriding
        void displayInfo() override {
            cout<<"\n===== Patient Information =====\n";
            cout<<"Patient ID: "<<patientID<<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
            cout<<"Disease: "<<disease<<endl;
        }

        ~Patient(){
        }
};

class Doctor : public Person{
    private:
        int doctorID;
        string specialization;

    public:
        Doctor() :Person(){
            doctorID=0;
            specialization="";
        }

        Doctor(int id,string n,int a,string s):Person(n,a){
            doctorID=id;
            specialization=s;
        }
        int getDoctorID(){
            return doctorID;
        }

        void displayInfo() override {
            cout<<"\n===== Doctor Information =====\n";
            cout<<"Doctor ID: "<<doctorID <<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
            cout<<"Specialization: "<<specialization<<endl;
        }

        ~Doctor(){
        }
};

class Hospital{
    private:
        vector<Patient> patients;
        vector<Doctor> doctors;

    public:

    // Function Overloading for Patients
        void addPatient(Patient p){
            patients.push_back(p);
        }

        bool addPatient(int id,string name,int age,string disease){
            if(patientExists(id)){
                return false;
                }

            patients.push_back(Patient(id,name,age,disease));
            return true;
}

    // Function Overloading for Doctors
        void addDoctor(Doctor d){
            doctors.push_back(d);
        }

       bool addDoctor(int id,string name,int age,string specialization){
            if(doctorExists(id)){
                return false;
            }

            doctors.push_back(Doctor(id,name,age,specialization));
                return true;
}

        void showPatients(){
            if(patients.empty()){
                cout<<"\nNo Patients Found!\n";
                return;
            }

            for(int i=0;i<patients.size();i++){
                patients[i].displayInfo();
            }
        }

        void showDoctors(){
            if(doctors.empty()){
                cout<<"\nNo Doctors Found!\n";
                return;
            }

            for(int i=0;i<doctors.size();i++){
                doctors[i].displayInfo();
            }
        }
        bool patientExists(int id){
            for(int i=0;i<patients.size();i++){
                if(patients[i].getPatientID()==id){
                    return true;
                }
            }
            return false;
        }


        bool doctorExists(int id){
            for(int i=0;i<doctors.size();i++){
                if(doctors[i].getDoctorID()==id){
                    return true;
                }
            }
        return false;
        }
};

int main(){
    Hospital hospital;

    int choice;

    do{
        cout<<"\n=====================================\n";
        cout<<"    Hospital Management System\n";
        cout<<"=====================================\n";
        cout<<"1. Add Patient\n";
        cout<<"2. Show Patients\n";
        cout<<"3. Add Doctor\n";
        cout<<"4. Show Doctors\n";
        cout<<"5. Exit\n";
        cout<<"Choose: ";
        cin>>choice;

        switch (choice){
        case 1:{
            int id,age;
            string name,disease;

            cout<<"\nPatient ID: ";
            cin>>id;

            cout<<"Patient Name: ";
            cin>>name;
            if (name.empty()){
                cout<<"name must not be empty";
                cin>>name;
            }

            cout<<"Patient Age: ";
            cin>>age;
            while(age<0 || age>100){
                cout<<"\ninvalid age";
                cout<<"\nEnter age again(1-100):";
                cin>>age;
            }

            cout<<"Disease: ";
            cin>>disease;

            if(hospital.addPatient(id,name,age,disease)){
                cout<<"\nPatient Added Successfully!\n";
            }
            else{
                cout<<"\nPatient ID already exists!\n";
                cout<<"\nPatient did not added\n";
            }
            break;
        }

        case 2:{
            hospital.showPatients();
            break;
        }

        case 3:{
            int id, age;
            string name,specialization;

            cout<<"\nDoctor ID: ";
            cin>>id;

            cout<<"Doctor Name: ";
            cin>>name;
            if (name.empty()){
                cout<<"name must not be empty";
                cin>>name;
            }

            cout<<"Doctor Age: ";
            cin>>age;
            while(age<0 || age>100){
                cout<<"\ninvalid age";
                cout<<"\nEnter age again(1-100):";
                cin>>age;
            }

            cout<<"Specialization: ";
            cin>>specialization;

            if(hospital.addDoctor(id,name,age,specialization)){
                cout<<"\nDoctor Added Successfully!\n";
            }
            else{
                cout<<"\nDoctor ID already exists!\n";
                cout<<"\nDoctor did not added\n";
            }
            break;
        }

        case 4:{
            hospital.showDoctors();
            break;
        }

        case 5:{
            cout<<"\nProgram Ended Successfully.\n";
            break;
        }

        default:{
            cout<<"\nInvalid Choice!\n";
        }
        }

    } while(choice !=5);

    return 0;
}
