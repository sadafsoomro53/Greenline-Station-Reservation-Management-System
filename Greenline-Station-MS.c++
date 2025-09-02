#include<iostream>
#include<fstream>
#include<string>
#include<cstdlib>
#include<iomanip>
using namespace std;

class Detail {
public:
	int SrNo;
	 int tnumber;
	string pnumber; // bus name
	string board;   // boarding point
	string dest;    // destination
	int c1, c1fare;
	int c2, c2fare;
	int d, m, y;    // date month year

	void getDetail() {
	
		cout << "Enter the details to create a detail database:" << endl;
		cout << "SrNo.: ";
		cin >> SrNo;
		cout << "Train number: ";
		cin >> tnumber;
		cout << "Phone number: ";
		cin >> pnumber;
		cout << "Boarding Point: ";
		cin.ignore();
		getline(cin, board);
		cout << "Destination: ";
		getline(cin, dest);

		cout << "No of seats in first class & fare per ticket: ";
		cin >> c1 >> c1fare;
		cout << "No of seats in second class & fare per ticket: ";
		cin >> c2 >> c2fare;
		cout << "Date of departure (dd mm yyyy): ";
		cin >> d >> m >> y;
	}

	void displayDetail() {
		cout << SrNo << "\t" << tnumber << "\t" << pnumber << "\t" << board << "\t"
			<< dest << "\t";
		cout << c1 << "\t" << c1fare << "\t" << c2 << "\t" << c2fare << "\t";
		cout << d << "-" << m << "-" << y << endl;
	}
};

class Reser {
public:
	int ticknum=rand() % 100; ;
	string tnumber;
	string pnumber;
	string board;
	string dest;
	string pname;
	int age;
	string clas;    // for the seats
	int tick;       // number of passenger nosr
	int con;
	float amount;
	int d, m, y;

	void getResDet() {
			int num=123456;
	int pass;
	cout<<"Admin-> Enter Password: "<<endl;
	cin >>pass;
	if (pass == num)
{
cout << "You have entered your password correctly." << endl;

		cout << "Enter details as follows:" << endl;
		cout << "Train number: ";
		cin >> tnumber;
		cout << "Phone Number: ";
		cin >> pnumber;
		cout << "Boarding point: ";
		cin.ignore();
		getline(cin, board);
		cout << "Destination point: ";
		getline(cin, dest);
		cout << "Enter number of tickets you want: ";
		cin >> tick;

		for (int i = 0; i < tick; i++) {
			cout << "Passenger name: ";
			cin.ignore();
			getline(cin, pname);
			cout << "Age: ";
			cin >> age;
		}
		cout << "Enter the class 'f' for first class and 's' for second class: ";
		cin >> clas;
		cout << "Enter date (dd mm yyyy): ";
		cin >> d >> m >> y;
		cout << "Enter the concession category" << endl;
		cout << "[1] Military" << endl;
		cout << "[2] Senior Citizen" << endl;
		cout << "[3] Children below 10 years" << endl;
		cout << "[4] None" << endl;
		cout << "Enter the number: ";
		cin >> con;
	}
	else{
	cout<<"Wrong password, Try Again"<<endl;
}
}
	void displayResDet() {
		int c1fare=900;
		cout << "The reserved ticket details are:" << endl;
		cout << "Ticket Number: " << ticknum << endl;
		cout << "Train number: " << tnumber << endl;
		cout << "Phone number: " << pnumber << endl;
		cout << "Boarding Point: " << board << endl;
		cout << "Destination: " << dest << endl;
		cout << "Passenger Name\tAge\tClass\tConcession\tAmount\n";
		for (int i = 0; i < tick; i++) {
			cout << pname << "\t" << age << "\t" << clas << "\t";
			switch (con) {
			case 1:
				cout << "Military\t";
				amount = (c1fare * tick) - ((c1fare * tick) * 0.10);
				break;
			case 2:
				cout << "Senior Citizen\t";
				amount = (c1fare * tick) - ((c1fare * tick) * 0.15);
				break;
			case 3:
				cout << "Children below 10 years\t";
				amount = (c1fare * tick) - ((c1fare * tick) * 0.25);
				break;
			default:
				cout << "None\t";
				amount = c1fare * tick;
				break;
			}
			cout << amount << endl;
		}
		cout << "Date of reservation: " << d << "-" << m << "-" << y << endl;
		
	}
};
class Canc {
public:
	int ticknum;
	string tnumber;
	string pnumber;
	string pname;
	string board;
	string dest;
	int age;
	string clas;    // for the seats
	int tick;       // number of passenger nosr
	int con;
	float amount;
	int d, m, y;

	void getCanc() {
		cout << "Enter the ticket number: ";
		cin >> ticknum;
		cout << "Enter the train number: ";
		cin >> tnumber;
		cout << "Enter the phone number: ";
		cin >> pnumber;
		cout << "Enter the passenger name: ";
		cin.ignore();
		getline(cin, pname);
		cout << "Enter the boarding point: ";
		getline(cin, board);
		cout << "Enter the destination: ";
		getline(cin, dest);
		cout << "Enter the age: ";
		cin >> age;
		cout << "Enter the class 'f' for first class and 's' for second class: ";
		cin >> clas;
		cout << "Enter the date of cancellation (dd mm yyyy): ";
		cin >> d >> m >> y;
		cout << "Enter the concession category" << endl;
		cout << "[1] Military" << endl;
		cout << "[2] Senior Citizen" << endl;
		cout << "[3] Children below 10 years" << endl;
		cout << "[4] None" << endl;
		cout << "Enter the number: ";
		cin >> con;
	}

	void displayCanc(int c1fare) {
		cout << "The cancelled ticket details are:" << endl;
		cout << "Ticket Number: " << ticknum << endl;
		cout << "Train number: " << tnumber << endl;
		cout << "Phone number: " << pnumber << endl;
		cout << "Passenger Name: " << pname << endl;
		cout << "Boarding Point: " << board << endl;
		cout << "Destination: " << dest << endl;
		cout << "Age: " << age << endl;
		cout << "Class: " << clas << endl;
		switch (con) {
		case 1:
			cout << "Concession: Military" << endl;
			amount = (c1fare * tick) - ((c1fare * tick) * 0.10);
			break;
		case 2:
			cout << "Concession: Senior Citizen" << endl;
			amount = (c1fare * tick) - ((c1fare * tick) * 0.15);
			break;
		case 3:
			cout << "Concession: Children below 10 years" << endl;
			amount = (c1fare * tick) - ((c1fare * tick) * 0.25);
			break;
		default:
			cout << "Concession: None" << endl;
			amount = c1fare * tick;
			break;
		}
		cout << "Amount: " << amount << endl;
		cout << "Date of cancellation: " << d << "-" << m << "-" << y << endl;
	}
};

int main() {
	int choice;
	int ticknum,age,tick,con,d,m,y;
	string tnumber,pnumber,board,dest,pname,clas;
	float amount;
	do {
		cout <<"-------------------------------------------------------------------------------------"<<endl;
		
		cout << "\t********GREEN LINE RESERVATION SYSTEM******" << endl;
		cout <<"-------------------------------------------------------------------------------------"<<endl;
	
		cout << "1. RESERVE YOUR TICKET" << endl;
		cout << "2. DISPLAY THE RESERVED TICKET" << endl;
		cout << "3. CANCEL YOUR TICKET" << endl;
		cout << "4. DISPLAY THE CANCELLED TICKET" << endl;
		cout << "5. EXIT" << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		cout<<"-----------------------------------------------------------------------------------------"<<endl;

		switch (choice) {
		case 1: {
					ofstream fout("reservation_details.txt", ios::app);
					Reser R;
					R.getResDet();
					fout.write((char*)&R, sizeof(R));
					fout.close();
					break;
		}
case 2: {
    ifstream fin("reservation_details.txt", ios::binary);
    if (!fin) {
        cout << "File not found!" << endl;
        break;
}
cout <<"TICKET NUMBER"<< "TRAIN NUMBER"<<"\tPHONE NUMBER"<<"\tBOARDING POINT"<<"\tDESTINATION"<< "\tPASSENGER NAME"<<"\tAGE"<<"\tCLASS"<<"\tCONCESSION"<<"\tAMOUNT"<<"\tDATE OF RESERVATION" << endl;
    cout<<ticknum<<"\t"<<tnumber<<"\t"<<pnumber<<"\t"<<board<<"\t"<<dest<<"\t"<<pname<<"\t"<<age<<"\t" <<clas<<"\t"<<con<<"\t"<<amount<<"\t"<<d<<"/"<<m<<"/"<<y<<endl;  
    Reser R;
    while (fin.read(reinterpret_cast<char*>(&R), sizeof(R))) {
        R.displayResDet();
    }
    fin.close();
    break;
}


		case 3: {
					ifstream fin("reservation_details.txt");
					if (!fin) {
						cout << "File not found!" << endl;
						break;
					}
					ofstream fout("cancellation_details.txt", ios::app);
					Canc C;
					C.getCanc();
					fout.write((char*)&C, sizeof(C));
					fin.close();
					fout.close();
					break;
		}
		case 4: {
					ifstream fin("cancellation_details.txt");
					if (!fin) {
						cout << "File not found!" << endl;
						break;
					}
					cout << "TICKET NUMBER\tTRAIN NUMBER\tPHONE NUMBER\tPASSENGER NAME\tBOARDING POINT"
						<< "\tDESTINATION\tAGE\tCLASS\tCONCESSION\tAMOUNT\tDATE OF CANCELLATION" << endl;
					Canc C;
					while (fin.read((char*)&C, sizeof(C))) {
						C.displayCanc(99); 
					}
					fin.close();
					break;
		}
		case 5:
			cout << "Thank you for using the Railway Reservation System! Goodbye!" << endl;
			break;
		default:
			cout << "Invalid choice! Please try again." << endl;
		}
	} while (choice != 5);

	system("pause");
	return 0;
}
