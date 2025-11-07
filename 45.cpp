//#include <string>
//#include <iostream>
//#include <vector>
//using namespace std;
//
//struct Client
//{
//    string AccountNumber;
//    string PinCode;
//    string Name;
//    string Phone;
//    double AccountBalance;
//};
//
//Client ReadClientData()
//{
//    Client client;
//
//    cout << "Please Enter Client Data:\n";
//
//    // ÞÑÇÁÉ Account Number
//    cout << "Enter Account Number? ";
//    getline(cin, client.AccountNumber);
//
//    // ÞÑÇÁÉ PinCode
//    cout << "Enter PinCode? ";
//    getline(cin, client.PinCode);
//
//    // ÞÑÇÁÉ Name
//    cout << "Enter Name? ";
//    getline(cin, client.Name);
//
//    // ÞÑÇÁÉ Phone
//    cout << "Enter Phone? ";
//    getline(cin, client.Phone);
//
//    // ÞÑÇÁÉ Account Balance
//    cout << "Enter Account Balance? ";
//    cin >> client.AccountBalance;
//    cout << endl;
//    // ÊÝÑíÛ ÇáãÎÒä ÇáãÄÞÊ ÈÚÏ ÇÓÊÎÏÇã cin
//    cin.ignore(numeric_limits<streamsize>::max(), '\n');
//
//    return client;
//}
//
//string JoinString(Client client, string Delim)
//{
//    string result = client.AccountNumber + Delim +
//        client.PinCode + Delim +
//        client.Name + Delim +
//        client.Phone + Delim +
//        to_string(client.AccountBalance);
//    return result;
//}
//
//int main() {
//    Client datd = ReadClientData();
//
//    cout<<"Clint Record for saving is:\n" << JoinString(datd, "#//#") << endl;
//
//}