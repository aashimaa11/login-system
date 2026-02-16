#include<bits/stdc++.h>
using namespace std;

class Login{
    private:
    string loginid,password;
    public:
    Login():loginid(""),password(""){} //default constructor
    void setid(string id){
        loginid=id;
    }
    void setpw(string pw){
        password=pw;
    }
    string getid(){
        return loginid;
    }
    string getpw(){
        return password;
    }
     
};
    void registration(Login login){
        string id,pw;
        cout<<"enter login id: ";
        cin>>id;
        login.setid(id);

        start:
        cout<<"enter a strong password: ";
        cin>>pw;
        if(pw.length() >= 8){
        login.setpw(pw);
    }
    else{
        cout<<"enter minimum 8 characters"<<endl;
        goto start;
    }
    ofstream outfile("C:\\Users\\Dell\\OneDrive\\Desktop\\codes\\projects\\login.txt", ios:: app);  //ios::app bcz it will add new values and do not replace the others
    if(!outfile){
        cout<<"error: file cannot open!"<<endl;
    }
    else{
        outfile<<login.getid()<<" : "<<login.getpw()<<endl;
        cout<<"user registered successfully."<<endl;
    }
    outfile.close();
}

void login_user(){
    string id,pw;
    cout<<"enter login id: "<<endl;
    cin>>id;
    cout<<"enter password: "<<endl;
    cin>>pw;
    ifstream infile("C:\\Users\\Dell\\OneDrive\\Desktop\\codes\\projects\\login.txt");
    if(!infile){
        cout<<"error: file can not open."<<endl;
    }
    else{
        string line;
        bool found=false;
        while(getline(infile,line)){
            stringstream ss;
            ss<<line;
            string userid,userpw;
            char delimeter;
            ss>>userid>>delimeter>>userpw;

            if(id==userid && pw==userpw) {
                found=true;
                cout<<"please wait!"<<endl;
                for(int i=0;i<3;i++){
                    cout<<".";
                }
                cout<<"welcome to this page"<<endl;
            }
        }
        if(!found){
            cout<<"error: incorrect login id or password."<<endl;
        }
    }
    infile.close();
}

    int main(){
        Login login;
        bool exit=false;
        while(!exit){
            int val;
            cout<<"Welcome to Registration and Login Form"<<endl;
            cout<<"**************************************"<<endl;
            cout<<"1.Register."<<endl;
            cout<<"2.Login."<<endl;
            cout<<"3.Exit."<<endl;
            cout<<"enter choice: "<<endl;
            cin>>val;
            if(val==1){
               registration(login);
            }
            else if(val==2){
                login_user();
            }
            else if(val==3){
                exit=true;
                cout<<"Thank you!!"<<endl;
                cout<<"-----------";
            }
        }
    }
