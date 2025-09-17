#include<iostream>
#include<fstream>
#include <string>
#include <conio.h>
#include <stdio.h> 
#include<vector>

using namespace std;

vector <string> filenames;


int add()
{
   bool mark=true;
   system("cls");
   string save,n,a,sec,name;
   double gc,phc,pc,nh,td,tw,tax,rph,ts,absent,as;
    cout<<endl;
    cout<<"                                            **************"<<endl;
    cout<<"                                            * ADD RECORD *"<<endl;
    cout<<"                                            **************"<<endl;
	cout<<endl;
	cout<<"                                         Employee No.:    ";cin.ignore(); getline(cin,n);
    cout<<"                                         Enter Your Name: ";getline(cin,name);
	cout<<"                                         Enter Your Age:  ";getline(cin,a);
    cout<<endl;
    cout<<"                                         No. of Days You Worked: "; cin>>nh;
    cout<<"                                         Rate per day:           "; cin>>rph;	
	cout<<"                                         Absent:                 "; cin>>absent;
    ts = nh*rph;
	gc = ts*0.10;
    phc= ts*0.02;
	pc = ts*0.005;
	tax= ts*0.10;
	as = rph*absent;
	td = gc+phc+pc+tax+as;
	tw = ts-td-absent;
	cout<<endl;
	cout<<"                                        * * * * * * * * * * * * * * * * * * * *"<<endl;
	cout<<"                                         Tax:                         "<<tax<<endl;
	cout<<"                                         Total Salary:                "<<ts<<endl;
	cout<<"                                         GSIS Contribution:           "<<gc<<endl;
	cout<<"                                         PhilHealth Contribution:     "<<phc<<endl;
	cout<<"                                         PAG-IBIG Contribution:       "<<pc<<endl;
	cout<<"                                         Deduction due to Absent:     "<<as<<endl;
    cout<<"                                         ______________________________________"<<endl;	 
	cout<<"                                         Total Deductions:            "<<td<<endl;
	cout<<"                                         Total Wages:                 "<<tw<<endl;
	cout<<"                                        * * * * * * * * * * * * * * * * * * * *"<<endl;
	cout<<endl;	 
    cout<<"                                         Do you want to save? (Y/N): "; cin>>save;
    if(save=="Y" || save=="y")
	{
	ofstream file;
	string filename;
	
	cout<<"                                         Enter Filename: "; cin.ignore(); getline(cin,filename);
	filenames.push_back(filename);

	file.open(filename.c_str());

	file<<endl;
	file<<"                                           Employee No.:    "<<n<<endl;
	file<<"                                           Name:            "<<name<<endl;
    file<<"                                           Age:             "<<a<<endl;
    file<<endl;
    file<<"                                           No. of Days You Worked:     "<<nh<<endl;
    file<<"                                           Rate per Day:               "<<rph<<endl;
	file<<"                                           Absent:                     "<<absent<<endl;	
    file<<"                                           Total Salary:               "<<ts<<endl;
    file<<"                                           Deduction due to Absent:    "<<as<<endl;
    file<<"                                           Tax:                        "<<tax<<endl;
	file<<"                                           GSIS Contribution:          "<<gc<<endl;
	file<<"                                           PhilHealth Contribution:    "<<phc<<endl;
	file<<"                                           PAG-IBIG Contribution:      "<<pc<<endl;
	file<<"                                           Total Deductions:           "<<td<<endl;
	file<<"                                           Total Wages:                "<<tw<<endl;	
	file<<endl;
	file.close();
	}
	else if(save=="N" || save=="n")
	{
	cout<<"                                         File Not Saved!"<<endl;
	}
	else
	{
	cout<<"                                         Invalid"<<endl;
 	}
    system("pause");
}
	
	
int status()
{
	system("cls");
    char fileName[20],status;
    cout<<endl;
    cout<<"                                            ***************"<<endl;
    cout<<"                                            * Delete File *"<<endl;
    cout<<"                                            ***************"<<endl;
    cout<<endl;
    cout<<"                                       Enter the Name of File: ";
    cin>>fileName;
    status = remove(fileName);
    if(status==0)
    cout<<"                                       File Deleted Successfully!"<<endl;
    else
    cout<<"                                       Error Occurred!";
    cout<<endl;
    system("pause");
}


int newname()
{
	system("cls");
	char old_name[20],new_name[20],newname;
	cout<<endl;
    cout<<"                                            ***************"<<endl;
	cout<<"                                            * Rename File *"<<endl;
	cout<<"                                            ***************"<<endl;
	cout<<endl;
    cout<<"                                      Enter Current Filename: ";
    cin>>old_name;
    cout<<"                                      Enter New Filename:     ";
    cin>>new_name;
    newname = rename(old_name, new_name);
    if(newname==0)
    cout<<"                                      File Renamed Successfully!";
    else
    cout<<"                                      Error Occurred!";
    cout<<endl;
    system("pause");
}
   	

all()
{
	system("cls");
	ifstream lfile;
	string file;
	
	for(int i = 0;i<filenames.size();i++)
	{
	string txt = filenames[i];
	lfile.open(txt.c_str());
	while(getline(lfile,file))
	{
	cout<<file<<endl;
	}
	lfile.close();
	}
	
	system("pause");	
}

addtofile()
{
	ofstream files("allfile.txt");
	for(int i = 0;i<filenames.size();i++)
	{
	files<<filenames[i]<<endl;
	}
	files.close();
}


print()
{
	system("cls");
	string filename,txt;
	cout<<"  Print";
	cout<<endl<<"\Filename: "; cin>>filename;
	txt="notepad /p "+filename+".txt";
	system(txt.c_str());
	system("pause");
}

int search()
{
	system("cls");
	bool mark=true;
	ifstream lfile;
	string filename,file;
	cout<<endl;
    cout<<"                                            *****************"<<endl;
	cout<<"                                            * Search Record *"<<endl;
	cout<<"                                            *****************"<<endl;
	cout<<endl;
	cout<<"                                            Filename: "; 
	cin.ignore(); 
	getline(cin,filename);
	lfile.open(filename.c_str());
	if(!lfile)
   	{
    cout<<"                                            No Matched File!";
    cout<<endl;
    }
	while(getline(lfile,file))
	{
	cout<<file<<endl;
	}
	lfile.close();
	system("pause");
}


int main()
{
	system("cls");
	double t,p,q;
	char input;
	ifstream open("allfile.txt");
	string txt;
	while(getline(open,txt))
	{
	filenames.push_back(txt);
	}
	system("color b0");
	cout<<"                         ______________________________________________________________________"<<endl;
	cout<<"                         | AUTOMATED PAYROLL SYSTEM OF ALITAGTAG SENIOR HIGH SCHOOL EMPLOYEES |"<<endl;
	cout<<"                         |                                                                    |"<<endl;
	cout<<"                         |  A - Add                                                           |"<<endl;
	cout<<"                         |  S - Search                                                        |"<<endl;
	cout<<"                         |  V - View All                                                      |"<<endl;
	cout<<"                         |  P - Print                                                         |"<<endl;
	cout<<"                         |  R - Rename File                                                   |"<<endl;
	cout<<"                         |  D - Delete                                                        |"<<endl;
	cout<<"                         |  Q - Quit                                                          |"<<endl;
	cout<<"                         |                                                                    |"<<endl;
	cout<<"                         |____________________________________________________________________|"<<endl;
	cout<<"                            Choice: "; cin>>input;
	
	bool mark;
	while(mark=true)
	{
		switch(input)
		{
			case 'A':
			case 'a':
			add();
			input=0;
			break;
			
			case 'V':
			case 'v':
			all();
			input=0;
			break;
			
			case 'P':
			case 'p':
			print();
			input=0;
			break;
			
			case 'R':
			case 'r':
			newname();
			input=0;
			break;
			
			case 'S':
			case 's':
			search();
			input=0;
			break;
				
			case 'D':
			case 'd':
			status();
			input=0;
			break;	
			
			case 'Q':
			case 'q':
			system("cls");
			mark=false;
			
			cout<<endl;
			cout<<endl;
			cout<<endl;
			cout<<endl;
			cout<<endl;
			cout<<endl;
			cout<<endl;
			cout<<"                                          ***************************************"<<endl;
			cout<<"                                          *                                     *"<<endl;
			cout<<"                                          *  Thank you for using my program...  *"<<endl;
			cout<<"                                          *                                     *"<<endl;
			cout<<"                                          ***************************************"<<endl;	
			exit(0);	
			default:
			main();
			break;	
		}
	}
}


