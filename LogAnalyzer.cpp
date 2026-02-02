#include <iostream>
#include <fstream> 
#include <string>
#include <list>
#include <map>
using namespace std;

int main() {
    list<string> myText; 
    list<string>::iterator it;
    map<string, list<string>> maplist;
    string text;
    string output;
    ifstream testFile("C:\\Users\\velja\\Desktop\\Codes\\C++\\log1.txt");

    int error = 0;
    int info = 0;
    int warn = 0;

    while(getline(testFile, text))
    {
        myText.push_back(text);
    }

    for(it = myText.begin(); it != myText.end(); it++)
    {
        if((*it).find("ERROR") != string::npos)
        {
            error++;

            maplist["ERROR"].push_back((*it).substr(6));
        }
        else if ((*it).find("INFO") != string::npos)
        {
            info++;
            maplist["INFO"].push_back((*it).substr(5));
        }
        else if ((*it).find("WARN") != string::npos)
        {
            warn++;
            maplist["WARN"].push_back((*it).substr(5));
        }
        
        
    }

    cout << "ERROR: \n";
    cout << " COUNT: " << error << "\n";
    cout << " FIRST: " << maplist["ERROR"].front() << "\n";
    cout << " LAST: " << maplist["ERROR"].back() << "\n";

    cout << "\n";

    cout << "INFO: \n";
    cout << " COUNT: " << info << "\n";
    cout << " FIRST: " << maplist["INFO"].front() << "\n";
    cout << " LAST: " << maplist["INFO"].back() << "\n";

    cout << "\n";

    cout << "WARN: \n";
    cout << " COUNT: " << warn << "\n";
    cout << " FIRST: " << maplist["WARN"].front() << "\n";
    cout << " LAST: " << maplist["WARN"].back() << "\n";

    cout << "\n";

   testFile.close();
}