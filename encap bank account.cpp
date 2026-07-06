#include<iostream>
#include<string>
using namespace std;
      
class BankAccount{
    private:
      string accountHolder;
      double balance;
    public:

      void setaccountHolder(string accountowner)
      {
        accountHolder = accountowner;

      }
      string getaccountHolder()
      {
        return accountHolder;
      }

      void setbalance(double b)
      {
        balance= b;

      }
      double  getbalance()
      {
        return balance;
      }
};
int main(){
    BankAccount account;

    account.setaccountHolder("john");
    account.setbalance(20000);

    cout<<"account Holder "<< account.getaccountHolder() <<endl;
    cout<<"account balance "<< account.getbalance() <<endl;

    cin.get();
    return 0;
}