#include<iostream>
using namespace std;
class account{
    string id;
    string name;
    double balance;
    public:
    void account1(string id,string name){}
    void account2(string id,string name,double balance){}
    string get_id(){
        return id;
    }
    string get_name(){
        return name;
    }
    double get_balance(){
        return balance;
    }
    double credit(double amount){
        return amount+balance;
    }
    double debit(double amount){
        if(balance>=amount){
            balance-=amount;
        }
        else{
            cout<<"Amount exeeded balance"<<endl;
        }
        return balance;
    }
};
int main(){

}