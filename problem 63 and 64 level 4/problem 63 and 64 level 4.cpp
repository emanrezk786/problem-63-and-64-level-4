#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct SDate
{
    short Year;
    short Month;
    short Day;
};

vector<string> SplitString(string S1, string Delim)
{
    vector<string> vString;
    short pos = 0;
    string sWord; 

    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos); 
        if (sWord != "")
        {
            vString.push_back(sWord);
        }
        S1.erase(0, pos + Delim.length());
    }
    if (S1 != "")
    {
        vString.push_back(S1); 
    }
    return vString;
}

string DateToString(SDate Date)
{
    return to_string(Date.Day) + "/" + to_string(Date.Month) + "/" + to_string(Date.Year);
}

SDate StringToDate(string DateString)
{
    SDate Date;
    vector  <string> VDate;

    VDate = SplitString(DateString, "/");
    Date.Day = stoi(VDate[0]);
    Date.Month = stoi(VDate[1]);
    Date.Year = stoi(VDate[2]);

    return Date;
}

string ReadStringDate(string Message)
{
    string DateString;

    cout << Message;
    getline(cin >> ws, DateString);

    return DateString;
}

int main()
{
    string DateString = ReadStringDate("\n Please Enter Date dd/mm/yyyy ?");

    SDate Date = StringToDate(DateString);

    cout << "\n Day : " << Date.Day << endl;
    cout << "Month : " << Date.Month << endl;
    cout << "Year : " << Date.Year << endl;

    cout << "\n You Entered : " << DateToString(Date) << endl;

    system("pause>0");
    return 0;
}

