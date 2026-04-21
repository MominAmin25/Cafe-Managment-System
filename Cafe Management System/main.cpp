#include "classes.cpp"
int e1 , e2 , e3 , e4 , e5 ;
int main()
{
	int c=50;
	int d=500;
	system("cls");
	Sleep(c);
	cout<<BLUE;
	cout << setw(21) << " " << "          _______  _        _______  _______  _______  _______   _________ _______ " << endl;
	Sleep(c);
	cout << setw(21) << " " << " |\\     /|(  ____ \\( \\      (  ____ \\(  ___  )(       )(  ____ \\  \\__   __/(  ___  )" << endl;
	Sleep(c);
	cout << setw(21) << " " << " | )   ( || (    \\/| (      | (    \\/| (   ) || () () || (    \\/     ) (   | (   ) |" << endl;
	Sleep(c);
	cout << setw(21) << " " << " | | _ | || (__    | |      | |      | |   | || || || || (__         | |   | |   | |" << endl;
	Sleep(c);
	cout << setw(21) << " " << " | |( )| ||  __)   | |      | |      | |   | || |(_)| ||  __)        | |   | |   | |" << endl;
	Sleep(c);
	cout << setw(21) << " " << " | || || || (      | |      | |      | |   | || |   | || (           | |   | |   | |" << endl;
	Sleep(c);
	cout << setw(21) << " " << " | () () || (____/\\| (____/\\| (____/\\| (___) || )   ( || (____/\\     | |   | (___) |" << endl;
	Sleep(c);
	cout << setw(21) << " " << " (_______)(_______/(_______/(_______/(_______)|/     \\|(_______/     )_(   (_______)\n"
		 << endl;
	cout<<RED;
	Sleep(d);
	cout << setw(21) << " " << "  _______           ______   _______  _______    _______  _______  _______  _______ " << endl;
	Sleep(c);
	cout << setw(21) << " " << " (  ____ \\|\\     /|(  ___ \\ (  ____ \\(  ____ )  (  ____ \\(  ___  )(  ____ \\(  ____ \\ " << endl;
	Sleep(c);
	cout << setw(21) << " " << " | (    \\/( \\   / )| (   ) )| (    \\/| (    )|  | (    \\/| (   ) || (    \\/| (    \\/" << endl;
	Sleep(c);
	cout << setw(21) << " " << " | |       \\ (_) / | (__/ / | (__    | (____)|  | |      | (___) || (__    | (__    " << endl;
	Sleep(c);
	cout << setw(21) << " " << " | |        \\   /  |  __ (  |  __)   |     __)  | |      |  ___  ||  __)   |  __)   " << endl;
	Sleep(c);
	cout << setw(21) << " " << " | |         ) (   | (  \\ \\ | (      | (\\ (     | |      | (   ) || (      | (      " << endl;
	Sleep(c);
	cout << setw(21) << " " << " | (____/\\   | |   | )___) )| (____/\\| ) \\ \\__  | (____/\\| )   ( || )      | (____/\\ " << endl;
	Sleep(c);
	cout << setw(21) << " " << " (_______/   \\_/   |/ \\___/ (_______/|/   \\__/  (_______/|/     \\||/       (_______/ \n\n"
		 << endl;

	/*
	cout<<"                            "<<setw(2)<<setfill(' ')<<" "<<"@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@"<<endl;
	cout<<"                            "<<setw(2)<<setfill(' ')<<" "<<"@@                                                                @@"<<endl;
	cout<<"                            "<<setw(2)<<setfill(' ')<<" "<<"@@                          Welcome!                              @@"<<endl;
	cout<<"                            "<<setw(2)<<setfill(' ')<<" "<<"@@                      To  Momin's Cafe                          @@"<<endl;
	cout<<"                            "<<setw(2)<<setfill(' ')<<" "<<"@@                                                                @@"<<endl;
	*/
cout<<BLUE;
	for (int i = 0; i <= 1; i++)
	{
		if (i == 0||i==1)
			cout << "               ";
		for (int j = 0; j <= 101; j++)
		{
			if(i==1)
			{
				cout<<RED;
			}
			Sleep(10);
			cout<<"_";
		}
		

		cout << endl;
	}
	cout<<RESET;
	int option;

	person *pr[3];
	pr[0] = new Admin;
	pr[1] = new Employee;
	pr[2] = new Student;
	do
	{
		cout<<GREEN;
		cout << "\nIdentify yourself :\n"
			 << endl;
		cout << "1. Admin\n2. Employee\n3. Student\n4. Exit the Cafe\n\n";
		cout << "You are : ";
		cout<<BLUE<<BOLD;
		cin >> option;
		cout<<RESET;
		switch (option)
		{
		case 1:
			pr[0]->identify();
			break;
		case 2:
			//pr[1]->identify();
			break;
		case 3:
			//pr[2]->identify();
			break;
		case 4:
			break;

		default:
			cout <<RED<< "Wrong Input"<<RESET;
		}
	} while (option != 4);
	system("cls");
	cout<<GREEN;
	Sleep(c);
	cout << setw(21) << setfill(' ') << " " << " _______  _______  _______  _______    ______   _______  _______  _ " << endl;
	Sleep(c);
	cout << setw(21) << " " << "(  ____ \\(  ___  )(       )(  ____ \\  (  ___ \\ (  ___  )(  ____ \\| \\    /\\ " << endl;
	Sleep(c);
	cout << setw(21) << " " << "| (    \\/| (   ) || () () || (    \\/  | (   ) )| (   ) || (    \\/|  \\  / /" << endl;
	Sleep(c);
	cout << setw(21) << " " << "| |      | |   | || || || || (__      | (__/ / | (___) || |      |  (_/ / " << endl;
	Sleep(c);
	cout << setw(21) << " " << "| |      | |   | || |(_)| ||  __)     |  __ (  |  ___  || |      |   _ (  " << endl;
	Sleep(c);
	cout << setw(21) << " " << "| |      | |   | || |   | || (        | (  \\ \\ | (   ) || |      |  ( \\ \\ " << endl;
	Sleep(c);
	cout << setw(21) << " " << "| (____/\\| (___) || )   ( || (____/\\  | )___) )| )   ( || (____/\\|  /  \\ \\ " << endl;
	Sleep(c);
	cout << setw(21) << " " << "(_______/(_______)|/     \\|(_______/  |/ \\___/ |/     \\|(_______/|_/    \\/" << endl;
	
	Sleep(d);

	cout <<BLUE<< setw(21) << " " << " _______  _______  _______  _        "<<RED<<" _    " << endl;
	Sleep(c);
	cout <<BLUE<< setw(21) << " " << "(  ____ \\(  ___  )(  ___  )( (    /|"<<RED<<" ( )  " << endl;
	Sleep(c);
	cout <<BLUE<< setw(21) << " " << "| (    \\/| (   ) || (   ) ||  \\  ( |"<<RED<<" | |  " << endl;
	Sleep(c);
	cout <<BLUE<< setw(21) << " " << "| (_____ | |   | || |   | ||   \\ | |"<<RED<<" | |  " << endl;
	Sleep(c);
	cout <<BLUE<< setw(21) << " " << "(_____  )| |   | || |   | || (\\ \\) |"<<RED<<" | |  " << endl;
	Sleep(c);
	cout <<BLUE<< setw(21) << " " << "      ) || |   | || |   | || | \\   |"<<RED<<" (_)  " << endl;
	Sleep(c);
	cout <<BLUE<< setw(21) << " " << "/\\____) || (___) || (___) || )  \\  |"<<RED<<"  _   " << endl;
	Sleep(c);
	cout <<BLUE<< setw(21) << " " << "\\_______)(_______)(_______)|/    )_)"<<RED<<" (_)  " <<RESET<< endl;
}
