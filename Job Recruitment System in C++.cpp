#include<iostream>
using namespace std;
int jobPosted=8;       //counter	
int CvCounter=0;
int ID;        //ID declared for Deleting Job
int ApplChoice; 
int ApplicantCounter=1;
struct Job{                                  //Structure for Job
	int jobID;
	string title;
	string description;
	string qualification;
	string location;
	int salary;
	void AddJobs();   //Function # 1: Function Definition of Adding The Jobs
	void ShowJobs();  //Function # 2: Functions Definition of Displaying Jobs
};Job AvaJobs[20]={{1,"Software Engineer","Creating and Managing Software","BSCS","ISLAMABAD",200000},{2,"Data Analyst","Managing the Data","Matric Minimum","RAWALPINDI",35000},{3,"IT Specialist","For Developing Up To Date ","MS Information Technology","LAHORE",50000},{4,"Cyber Security Manager","For Managing The Security","BS Cyber Security","Karachi",90000},{5,"Web Developer","Creating The Websites","BS Computer Science","Islamabad",70000},{6,"Computer Science Teacher","Five Hours a Day Teaching","MS Computer Science","Multan",40000},{7,"Office Boy","Eight Hours A Day Working In A Office","Inter PASS","Peshawar",25000},{8,"Technician","Maintainace of Technical Things in Organization","BS Engineering","Abottabada",70000}};
 void DeleteJob(int ID);  //Function # 3: Defining the Deleting Job Function
 struct Applicant{                   //Structure for Applicant It will also be used for Uploading The CV of User
	string name;
	int age;
	double CNIC;
	string Address;
	string Qualification;
	string Experience;
	string objective;
	void CV();                   //Function # 4: Defining The Function of Uploading CV
	void DisplayCV(int i);               //Function # 5: Defining The Function Of Display CV
};Applicant applicants[10]={};       //in which CV will be Stored  
struct ApplyStatus{
	string UserName;
	int JobID;
	string JobTitle;
	string Qualification;
	string Location;
	void ApplyJob();            //Function # 6: Defining The Function of Applicant Applying
	void ApplicationStatus();     //Function # 3: Defining the function of  Application Status
};   ApplyStatus JobApplicant[2]={{"Muhammad Zamin",2,"Software Engineer","BS-CS","ISLAMABAD",}};          //Array in which Job applier Will be Store
int main()
{
	int AdminPassword = 0;
	int UserPassword = 0;
	int choice = 0;
	int choice2 = 0;
	int choice3 = 0;
	int choice4 = 0;
		cout << "\t\tWelcome To Our Organization In Which we are Offering The Jobs" << endl;
		do {
		cout << "1-\tAdministrator End " << endl;
		cout << "2-\tEnter as  User" << endl;
		cout << "3-\tExit" << endl;
		cout << "Enter choice:";
		cin >> choice;
		switch (choice)
		{
		case 1:
			AdminPassword = 1111;
			cout << "Enter Your Password in terms of All 0s or 1s:";
			cin >> AdminPassword;
			if (AdminPassword == 1111||0000) {
				cout <<"Congratualation you are successfully logged in" << endl;
				cout <<"1-\tADD Jobs" << endl;
				cout <<"2-\tDISPLAY JOBS" << endl;
				cout <<"3-\tVIEW APPLICATION STATUS" << endl;
				cout<<"4-\tDELETE A JOB"<<endl;
				cout << "Enter choice:"<<endl;
				cin >> choice3;
				switch (choice3)
				{
				case 1:
					AvaJobs[0].AddJobs();
					break;
				case 2:
					AvaJobs[0].ShowJobs();
					break;
				case 3:
					cout<<"\t1-For Viewing  Status\n\t2-For Viewing Applicants CV"<<endl;
					cin>>ApplChoice;
					switch (ApplChoice)
					{
						case 1:
							JobApplicant[0].ApplicationStatus();
							break;
						case 2:
							for(int i=0;i<CvCounter;i++)
							applicants[i].DisplayCV(i);
							break;
					default:
					cout<<"Invalid Entry"<<endl;
					break;		
					}
					break;
				case 4:
					AvaJobs[0].ShowJobs();
				cout<<"Enter The ID Of The Job You want To Delete"<<endl;
					cin>>ID;
					 DeleteJob(ID);
				cout<<"Job Deleted Successfully"<<endl;
					break;	 
				default:
					cout << "wrong choice" << endl;
					break;
				}
			}
			else {
				cout << "incorrect password" << endl;
			}
			break;
		case 2:
		UserPassword = 1234;
			cout << "Enter Your Password:"<<endl;
			cin >> UserPassword;
			if (UserPassword == 1234)
			{
				cout << "\t\tCongratualation you are successfully log in" << endl;
				cout << "1-\tView Jobs " << endl;
				cout << "2-\tUpload Your CV " << endl;
				cout << "3-\tApply For a Job" << endl;
				cout << "Enter choice:";
				cin >> choice4;
				switch (choice4)
				{
				case 1:
					AvaJobs[0].ShowJobs();
					break;
				case 2:
				applicants[0].CV();
				//applicants[0].DisplayCV();
					break;
				case 3:
					AvaJobs[0].ShowJobs();
					JobApplicant[0].ApplyJob();
					break;
				default:
					cout << "wrong choice" << endl;
					break;
				}
			}
			else {
				cout << "incorrect password" << endl;
			}
			break;
		case 3:
			cout << "Exit" << endl;
			break;
		default:
			cout << "Try again" << endl;
			break;
		}
		cout << "Enter 3 for exit and else anything for continue:" << endl;
		cin >> choice2;
	} while (choice2 != 3);
}
void Job::AddJobs() {                               //Implementation of Function of Adding The Jobs AND also Linked Structure
	cout<<"Add Job ID :"<<endl;
	cin.ignore();
	cin>>AvaJobs[jobPosted].jobID;
	cout<<"Add Job Title :"<<endl;
	cin.ignore();
	getline(cin,AvaJobs[jobPosted].title);
	cout<<"Add Job Salary :"<<endl;
	cin.ignore();
	cin>>AvaJobs[jobPosted].salary;
	cout<<"Add the qualification Required :"<<endl;
	cin.ignore();
	getline(cin,AvaJobs[jobPosted].qualification);
    cout<<"Add the Location of the Job Offering"<<endl;
    cin.ignore();
    getline(cin,AvaJobs[jobPosted].location);
    cout<<"Add Description of This Job"<<endl;
    getline(cin,AvaJobs[jobPosted].description);
    cout<<"\nSuccessfully Added a New Job";
    jobPosted++;      //Jaisay Hi Ham Koi Job b Post Karain Gay to is mein aik ka Increment ho Jai ga jo keh Array kay aglay Index mein Store ho Jai ga
}
void Job::ShowJobs(){
	for(int i=0;i<jobPosted;i++){
	cout<<"\nJOB ID: "<<AvaJobs[i].jobID<<endl;
	cout<<"\nJOB TITLE: "<<AvaJobs[i].title<<endl;
	cout<<"JOB DESCRIPTION: "<<AvaJobs[i].description<<endl;
	cout<<"QUALIFICATION REQUIRED: "<<AvaJobs[i].qualification<<endl;
	cout<<"LOCATION OF THIS JOB: "<<AvaJobs[i].location<<endl;
	cout<<"SALARY OFFERED IN STARTING: "<<AvaJobs[i].salary<<endl;
	}
}
void Applicant::CV(){                     //Implementation Of CV Uploading CV
	cout<<"Write Your Name "<<endl;
	cin.ignore();
	getline(cin,applicants[0].name);
	cout<<"Enter Your Age"<<endl;
	cin>>applicants[0].age;
	cout<<"Enter Your CNIC"<<endl;
	cin.ignore();
	cin>>applicants[0].CNIC;
	cout<<"Enter Your Permanant Address"<<endl;
	cin.ignore();
	getline(cin,applicants[0].Address);
	cout<<"Enter Your Qualification"<<endl;
	getline(cin,applicants[0].Qualification);
	cout<<"Share Your Experience with Us"<<endl;
	getline(cin,applicants[0].Experience);
	cout<<"What Will Be your Objective if You are Short Listed In Our Organization"<<endl;
	getline(cin,applicants[0].objective);
	cout<<"You Have Successfully Added Your CV"<<endl;
    CvCounter=CvCounter+1;
}
void Applicant::DisplayCV(int i){
	cout<<"CV is"<<endl;
	for(int i=0;i<=CvCounter;i++){
	cout<<" NAME:"<<applicants[i].name<<endl;
	cout<<"AGE: "<<applicants[i].age<<endl;
	cout<<"CNIC: "<<applicants[i].CNIC<<endl;
	cout<<"Address: "<<applicants[i].Address<<endl;
	cout<<"Qualification: "<<applicants[i].Qualification<<endl;
	cout<<"Your Objective: "<<applicants[i].objective<<endl;
}
}
void ApplyStatus::ApplyJob(){
	cout<<"Enter Your Name"<<endl;
	cin.ignore();
	getline(cin,JobApplicant[ApplicantCounter].UserName);
	cout<<"\n\nYour Desired Field ID"<<endl;
	cin>>JobApplicant[ApplicantCounter].JobID;
	cout<<"What is Your Desired Job Title: "<<endl;
	cin.ignore();
	getline(cin,JobApplicant[ApplicantCounter].JobTitle);
	cout<<"What is The Qualification required of Job: "<<endl;
	cin.ignore();
	getline(cin,JobApplicant[ApplicantCounter].Qualification);
	cout<<"What is The City Of Your Job: "<<endl;
	cin.ignore();
	getline(cin,JobApplicant[ApplicantCounter].Location);
	cout<<"\n\t\tYOUR REQUEST FOR APPLYING JOB IS SUCCESSFULLY SUBMITTED"<<endl;
	ApplicantCounter=ApplicantCounter+1;
}
	void ApplyStatus::ApplicationStatus(){
		//cout<<" New Applicants are There For Applying for a Job"<<endl;
		if(ApplicantCounter++){
		cout<<"Details of The Applicant is as Follow: "<<endl;
		for(int i=0;i<ApplicantCounter;i++){
			cout<<"\t"<<JobApplicant[i].UserName<<endl;
			cout<<"Job ID: "<<JobApplicant[i].JobID<<endl;
			cout<<"Job Title: "<<JobApplicant[i].JobTitle<<endl;
			cout<<"Required Qualification For that Job: "<<JobApplicant[i].Qualification<<endl;
			cout<<"Location of That Job is: "<<JobApplicant[i].Location<<endl;
	                                        }
	                              ApplicantCounter++;          
		                      }
	}
void DeleteJob(int ID){
	for(int i=0; i<jobPosted; i++){
		if(AvaJobs[i].jobID==ID){
			AvaJobs[i].jobID=0;
			AvaJobs[i].title="";
			AvaJobs[i].description="";
			AvaJobs[i].qualification="";
			AvaJobs[i].location="";
			AvaJobs[i].salary=0;
		}
	}
}
//void ApplicationStatus();   //Function # 3: Defining the function of  Application Status
