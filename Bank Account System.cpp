/*serion were - BCS-03-0090/2026*/
#include<iostream>
#include<string>
using namespace std;
class BankAccount{
    public:

        string AccountHolderName;
        int AccountNumber;
        double  AccountBalance;
    public:
        BankAccount(string a,int b,double c)
        {
            AccountHolderName = a;
            AccountNumber = b;
            AccountBalance = c;

            cout << "Account successfully created" <<endl;

        }
         void displayAccount()
         
        {
            cout <<"Account Holder Name  :"<< AccountHolderName <<endl;
            cout << "Account Number :"<<AccountNumber <<endl;
            cout << "AccountBalance :"<< AccountBalance <<endl;
        }
        ~BankAccount()
        {
            cout << "Account closed successfully"<<endl;
        }   

};

int main(){
    BankAccount Account1("serion",127889,40000);
    Account1.displayAccount();
    
     
    cin.get();
    return 0;
}
