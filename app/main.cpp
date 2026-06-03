#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

const int MAX = 100;

class Authentication{

    private:
    string usernames[MAX];
    string passwords[MAX];

    int userCount = 0;

    public:

    int menu(){

        cout<<"ROCK, PAPER, SCISSORS";
        cout<<"\n1. Login\n2. Sign in\n3. Exit\n\nChoice: ";

        int choice;

        cin>>choice;
        cin.ignore();


        return choice;
    }

    int login(){

        int counter = 0;

        cout<<"\nEnter your username: ";
        string tempUsn;
        getline(cin, tempUsn);

        int n = locateName(tempUsn);

        if(n!=1){
            cout<<"\nUsername not found.\n";
            return 0;
        } else {

            while(counter < 3){
            cout<<"\nEnter your password: ";
            string tempPass;
            getline(cin, tempPass);

            int p = locatePass(tempPass);

            if(p!=1){
                cout<<"\nIncorrect password.\n";
                counter++;
                return 0;
            } else {
                cout<<"\nLogin successful.\n";
                return 1;
            }
        }
    }
}

    int locateName(string name){

        for(int i = 0; i < userCount; i++){
            if(usernames[i] == name){
                return i;
            }
        }
        return -1;
    }

    int locatePass(string pass){
        for (int i=0; i<userCount; i++){
            if(passwords[i] == pass){
                return i;
            }
        }
        return -1;
    }


    int signin(){
        if(userCount >= MAX){
            cout<<"\nUser limit reached. Cannot create new account.\n";
            return 0;
        }

        cout<<"\nEnter your desired username: ";
        string tempUsn;
        getline(cin, tempUsn);

        if(locateName(tempUsn) != -1){
            cout<<"\nUsername already exists. Please choose a different username.\n";
            return 0;
        }

        cout<<"\nEnter your desired password: ";
        string tempPass;
        getline(cin, tempPass);

        usernames[userCount] = tempUsn;
        passwords[userCount] = tempPass;
        userCount++;

        cout<<"\nAccount created successfully.\n";
        return 1;
    }
};

class Leaderboard{

};

class Game{

    private:
    string users;
    int scores;

};


int main (){



    return 0;
}