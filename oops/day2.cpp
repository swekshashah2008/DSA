#include<iostream>
#include<string>
using namespace std;
class binary{
    string s;
    public:
        void read(void);
        void chk_bin(void);
        void ones_complement(void);
};
void binary :: read(void){
    
    cout<<"Enter a binary number"<<endl;
    cin>>s;
}   
void binary :: chk_bin(void){
    for(int i=0;i< s.length();i++){
        if(s.at(i)!='0' && s.at(i)!='1'){
            cout<<"Incorrect binary format"<<endl;
            exit(0);
        }
    }
}

void binary :: ones_complement(void){
    for(int i=0;i< s.length();i++){
        if(s.at(i)=='0'){
            s.at(i)='1';
        }
        else{
            s.at(i)='0';
        }
    }
    cout<<"The one's complement of the binary number is "<<s<<endl;
}
int main(){


    }
