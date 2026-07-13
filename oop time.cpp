#include<iostream>
using namespace std;
class time{
    int hour;
    int minute;
    int second;
    public:
    void time1(int hour,int minute,int second){}
    int get_hour(){
        return hour;
    }
    int get_minute(){
        return minute;
    }
    int get_second(){
        return second;
    }
    void set_hour(int Hour){
        hour=Hour;
    }
    void set_minute(int Minute){
       minute=Minute;
    }
    void set_second(int Second){
        second=Second;
    }
    void set_time(int Hour,int Minute,int Second){
        hour=Hour;
        minute=Minute;
        second=Second;
    }
    int next_second(){
        return second+1;
    }
    int pervious_second(){
        return second-1;
    }
    string show_time(){
        cout<<'0'<<hour<<':'<<'0'<<minute<<':'<<'0'<<second<<endl;
    }    
};
int main(){
  
}