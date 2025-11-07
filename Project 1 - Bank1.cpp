//#include <iostream>
//#include <fstream>
//#include <string>
//#include <vector>
//#include <iomanip>
//using namespace std;
//void SystemStart();
//string ReadClientAccountNumber();
//
//enum enMainMenu
//{
//	ShowClient = 1,
//	enAddNewClient = 2,
//	DeleteClient=3,
//	UpdateClient=4,
//	FindClient=5,
//	Exit=6
//
//};
//
//const string ClientsFileName = "Clients.txt";
//
//struct sClient
//{
//	string AccountNumber;
//	string PinCode;
//	string Name;
//	string Phone;
//	double AccountBalance;
//	bool MarkForDelete = false;
//};
//
//vector<string> SplitString(string S1, string Delim)
//{
//	vector<string> vString;
//	short pos = 0;
//	string sWord; // define a string variable
//	// use find() function to get the position of the delimiters
//	while ((pos = S1.find(Delim)) != std::string::npos)
//	{
//		sWord = S1.substr(0, pos); // store the word
//		if (sWord != "")
//		{
//			vString.push_back(sWord);
//		}
//		S1.erase(0, pos + Delim.length());
//	}
//	if (S1 != "")
//	{
//		vString.push_back(S1); // it adds last word of the string.
//	}
//	return vString;
//}
//sClient ConvertLinetoRecord(string Line, string Seperator = "#//#")
//{
//	sClient Client;
//	vector<string> vClientData = SplitString(Line, Seperator);
//
//	// «· Õﬁﬁ „‰ √‰ ⁄œœ «·⁄‰«’— 5
//	if (vClientData.size() == 5)
//	{
//		Client.AccountNumber = vClientData[0];
//		Client.PinCode = vClientData[1];
//		Client.Name = vClientData[2];
//		Client.Phone = vClientData[3];
//		Client.AccountBalance = stod(vClientData[4]); //cast string to double
//	}
//	//else
//	//{
//	//	//  ⁄ÌÌ‰ ﬁÌ„ «› —«÷Ì… √Ê «· ⁄«„· „⁄ «·Œÿ√
//	//	cout << "Warning: Invalid data format in line: " << Line << endl;
//	//	Client.AccountNumber = "N/A";
//	//	Client.PinCode = "N/A";
//	//	Client.Name = "N/A";
//	//	Client.Phone = "N/A";
//	//	Client.AccountBalance = 0.0;
//	//}
//	return Client;
//}
//
//string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
//{
//	string stClientRecord = "";
//	stClientRecord += Client.AccountNumber + Seperator;
//	stClientRecord += Client.PinCode + Seperator;
//	stClientRecord += Client.Name + Seperator;
//	stClientRecord += Client.Phone + Seperator;
//	stClientRecord += to_string(Client.AccountBalance);
//	return stClientRecord;
//}
//vector <sClient> LoadCleintsDataFromFile(string FileName)
//{
//	vector <sClient> vClients;
//	fstream MyFile;
//	MyFile.open(FileName, ios::in);//read Mode
//	if (MyFile.is_open())
//	{
//		string Line;
//		sClient Client;
//		while (getline(MyFile, Line))
//		{
//			Client = ConvertLinetoRecord(Line);
//			vClients.push_back(Client);
//		}
//		MyFile.close();
//	}
//	return vClients;
//}
//void PrintClientCard(sClient Client)
//{
//	cout << "--------------------------------------------------\n";
//	cout << "\tThe following are the client details:\n";
//	cout << "--------------------------------------------------\n";
//	cout << "\nAccout Number: " << Client.AccountNumber;
//	cout << "\nPin Code" << right << setw(6) <<":" << Client.PinCode;
//	cout << "\nName" << right << setw(10) << ":" << Client.Name;
//	cout << "\nPhone" << right << setw(9) << ":" << Client.Phone;
//	cout << "\nAccount Balance" << right << setw(0) << ":" << Client.AccountBalance;
//}
//bool FindClientByAccountNumber(string AccountNumber, vector<sClient> vClients, sClient& Client)
//{
//	for (sClient C : vClients)
//	{
//		if (C.AccountNumber == AccountNumber)
//		{
//			Client = C;
//			return true;
//		}
//	}
//	return false;
//}
//
//bool FindClientByAccountNumber2( vector<sClient> vClients)
//{
//	cout << "--------------------------------------------------\n";
//	cout << "\t Find Client ByAccount Number Screen\n";
//	cout << "--------------------------------------------------\n";
//	string AccountNumber = ReadClientAccountNumber();
//	sClient Client;
//
//	for (sClient C : vClients)
//	{
//		if (C.AccountNumber == AccountNumber)
//		{
//			Client = C;
//			PrintClientCard(Client);
//			cout << "\nPress Any Key To Back to Main Menue...";
//			system("pause>0");
//			SystemStart();
//			return true;
//
//		}
//		
//	}
//	{
//		cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!";
//		cout << "\nPress Any Key To Back to Main Menue...";
//		system("pause>0");
//		SystemStart();
//		return 0;
//		}
//}
//
//
//void PrintClientRecord(sClient Client)
//{
//	cout << "| " << setw(15) << left << Client.AccountNumber;
//	cout << "| " << setw(10) << left << Client.PinCode;
//	cout << "| " << setw(40) << left << Client.Name;
//	cout << "| " << setw(12) << left << Client.Phone;
//	cout << "| " << setw(12) << left << Client.AccountBalance;
//}
//
//void PrintAllClientsData(vector <sClient> vClients)
//{
//	cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ")Client(s).";
//	cout <<"\n_______________________________________________________";
//	cout << "_________________________________________\n" << endl;
//	cout << "| " << left << setw(15) << "Accout Number";
//	cout << "| " << left << setw(10) << "Pin Code";
//	cout << "| " << left << setw(40) << "Client Name";
//	cout << "| " << left << setw(12) << "Phone";
//	cout << "| " << left << setw(12) << "Balance";
//	cout <<"\n_______________________________________________________";
//	cout << "_________________________________________\n" << endl;
//
//	for (sClient Client : vClients)
//	{
//		PrintClientRecord(Client);
//		cout << endl;
//	}
//	cout <<"\n_______________________________________________________";
//	cout << "_________________________________________\n" << endl;
//	cout << "Press Any Key To Back to Main Menu...";
//	system("pause>0");
//	SystemStart();
//}
//bool MarkClientForDeleteByAccountNumber(string AccountNumber, vector <sClient>& vClients)
//{
//	for (sClient& C : vClients)
//	{
//		if (C.AccountNumber == AccountNumber)
//		{
//			C.MarkForDelete = true;
//			return true;
//		}
//	}
//	return false;
//}
//vector <sClient> SaveCleintsDataToFile(string FileName, vector<sClient> vClients)
//{
//	fstream MyFile;
//	MyFile.open(FileName, ios::out);//overwrite
//	string DataLine;
//	if (MyFile.is_open())
//	{
//		for (sClient C : vClients)
//		{
//			if (C.MarkForDelete == false)
//			{
//				//we only write records that are not marked fordelete.
//				DataLine = ConvertRecordToLine(C);
//				MyFile << DataLine << endl;
//			}
//		}
//		MyFile.close();
//	}
//	return vClients;
//
//}
//sClient ChangeClientRecord(string AccountNumber)
//{
//	sClient Client;
//	Client.AccountNumber = AccountNumber;
//
//	cout << "Enter PinCode? ";
//	getline(cin >> ws , Client.PinCode);
//
//	cout << "Enter Name? ";
//	getline(cin, Client.Name);
//
//	cout << "Enter Phone? ";
//	getline(cin , Client.Phone);
//
//	cout << "Enter Account Balance? ";
//	cin >> Client.AccountBalance;
//
//	return Client;
//
//
//}
//sClient ReadNewClient()
//{
//	sClient Client;
//	cout << "Enter Account Number? ";
//	// Usage of std::ws will extract allthe whitespace character
//	getline(cin >> ws, Client.AccountNumber);
//	cout << "Enter PinCode? ";
//	getline(cin, Client.PinCode);
//	cout << "Enter Name? ";
//	getline(cin, Client.Name);
//	cout << "Enter Phone? ";
//	getline(cin, Client.Phone);
//	cout << "Enter AccountBalance? ";
//	cin >> Client.AccountBalance;
//	return Client;
//}
//void AddDataLineToFile(string FileName, string stDataLine)
//{
//	fstream MyFile;
//	MyFile.open(FileName, ios::out | ios::app);
//	if (MyFile.is_open())
//	{
//		MyFile << stDataLine << endl;
//		MyFile.close();
//	}
//}
//void AddNewClient()
//{
//	sClient Client;
//	Client = ReadNewClient();
//	AddDataLineToFile(ClientsFileName, ConvertRecordToLine(Client));
//}
//void AddClients()
//{
//	char AddMore = 'Y';
//	do
//	{
//		system("cls");
//		cout << "Adding New Client:\n\n";
//		AddNewClient();
//		cout << "\nClient Added Successfully, do you want to add more clients ? Y / N ? ";
//		cin >> AddMore;
//	} while (toupper(AddMore) == 'Y');
//}
//void AddNewClient(vector<sClient> vClients)
//{
//	cout << "--------------------------------------------------\n";
//	cout << "\t Add Add New Client Screen\n";
//	cout << "--------------------------------------------------\n";
//	sClient Client;
//	cout << "Add New Client:\n";
//	cout << "Enter Account Number? ";
//	getline(cin >> ws, Client.AccountNumber);
//
//
//	while (FindClientByAccountNumber(Client.AccountNumber, vClients, Client))
//	{
//		cout << "\nClient with [" << Client.AccountNumber << "] already exists, Enter another Account Number?  ";
//		getline(cin >> ws, Client.AccountNumber);
//	}
//
//	AddClients();
//
//	cout << "Press Any Key To Back to Main Menu...";
//	system("pause>0");
//	SystemStart();
//}
//string ReadClientAccountNumber()
//{
//	string AccountNumber = "";
//	cout << "\nPlease enter AccountNumber? ";
//	cin >> AccountNumber;
//	return AccountNumber;
//}
//
//bool DeleteClientByAccountNumber( vector<sClient>& vClients)
//{
//	cout << "--------------------------------------------------\n";
//	cout << "\t Delete Client Screen\n";
//	cout << "--------------------------------------------------\n";
//	sClient Client;
//	char Answer = 'n';
//	string AccountNumber = ReadClientAccountNumber();
//	if (FindClientByAccountNumber(AccountNumber, vClients, Client))
//	{
//		PrintClientCard(Client);
//		cout << "\n\nAre you sure you want delete this client? y/n ? ";
//		cin >> Answer;
//		if (Answer == 'y' || Answer == 'Y')
//		{
//			MarkClientForDeleteByAccountNumber(AccountNumber, vClients);
//
//			SaveCleintsDataToFile(ClientsFileName, vClients);//Refresh Clients
//
//			vClients = LoadCleintsDataFromFile(ClientsFileName);
//
//			cout << "\n\nClient Deleted Successfully.";
//			cout << "\nPress Any Key To Back to Main Menu...";
//			system("pause>0");
//			SystemStart();
//			return true;
//			
//		}
//	}
//	else
//	{
//		cout << "\nClient with Account Number (" << AccountNumber<< ") is Not Found!";
//		cout << "\nPress Any Key To Back to Main Menue...";
//		system("pause>0");
//		SystemStart();
//		return false;
//	
//	}
//	
//}
//
//
//bool UpdateClientByAccountNumber( vector<sClient>& vClients)
//{
//	cout << "\n==========================================\n";
//	cout << "\t\tUpdate Client Screen\n";
//	cout << "==========================================\n";
//	sClient Client;
//	char Answer = 'n';
//	string AccountNumber = ReadClientAccountNumber();
//	if (FindClientByAccountNumber(AccountNumber, vClients, Client))
//	{
//		PrintClientCard(Client);
//		cout << "\n\nAre you sure you want update this client? y/n ? ";
//		cin >> Answer;
//		if (Answer == 'y' || Answer == 'Y')
//		{
//
//			for (sClient& c : vClients)
//			{
//				if (c.AccountNumber==AccountNumber)
//				{
//					c = ChangeClientRecord(AccountNumber);
//					break;
//				}
//			}
//			SaveCleintsDataToFile(ClientsFileName, vClients);
//			cout << "Clint Data successfully Updated";
//			cout << "\nPress Any Key To Back to Main Menue...";
//			system("pause>0");
//			SystemStart();
//			return true;
//
//		}
//		else
//		{
//			/*cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!";
//			cout << "\nPress Any Key To Back to Main Menue...";
//			system("pause>0");*/
//			SystemStart();
//			return false;
//		}
//	}
//	else
//	{
//		cout << "\nClient with Account Number (" << AccountNumber<< ") is Not Found!";
//		cout << "\nPress Any Key To Back to Main Menue...";
//		system("pause>0");
//		SystemStart();
//		return false;
//	}
//}
//
//void THEEND() 
//{
//	cout << "\n==========================================\n";
//	cout << "\t\tPROGRAMING END :)\n";
//	cout << "==========================================\n";
//}
//void ShowRoweChoose() {
//	vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
//	short number = 0;
//	system("cls");
//	cout << "\n==========================================\n";
//	cout << "\t\tMain Menu Screen\n";
//	cout << "==========================================\n";
//	cout << "\t[1] Show Client List.\n";
//	cout << "\t[2] Add New Client.\n";
//	cout << "\t[3] Delete Client.\n";
//	cout << "\t[4] Update Client.\n";
//	cout << "\t[5] Find Client.\n";
//	cout << "\t[6] Exit.\n";
//	cout << "==========================================\n";
//	cout << "Choose What Do you Want To do? [1 To 6]? ";
//	cin >> number;
//	/*enMainMenu chosenumber;*/
//	switch (number)
//	{
//	case  1:
//		system("cls");
//		PrintAllClientsData(vClients);
//		break;
//	case  2:
//		system("cls");
//		AddNewClient(vClients);
//		break;
//	case  3:
//		system("cls");
//		DeleteClientByAccountNumber(vClients);
//		break;
//	case  4:
//		system("cls");
//		UpdateClientByAccountNumber(vClients);
//		break;
//	case  5:
//		system("cls");
//		FindClientByAccountNumber2(vClients);
//		break;
//	default:
//		system("cls");
//		THEEND();
//		break;
//	}
//}
//
//void SystemStart()
//{
//	ShowRoweChoose();
//}
//
//int main() {
//	SystemStart();
//	return 0;
//}