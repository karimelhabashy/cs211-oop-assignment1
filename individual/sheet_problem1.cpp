#include <iostream>
#include <bits/stdc++.h>
#include <regex>
using namespace std;

string convert(string str);

int main()
{
    string text;

    cout << "Please enter the text:" << endl << ">>";
    getline(cin, text);

    cout <<convert(text);
}

string convert(string str)
{
    vector <string> holder;
    string flag = "";
    int index = 0;
    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == ' ')
        {
            holder.push_back(flag);
            flag = "";
            index++;
        }
        else
        {
            flag.push_back(str[i]);
        }
    }
    holder.push_back(flag);

    regex filter("((He)|(She)|(Him)|(Her)|(he)|(she)|(him)|(her)|(He\.)|(She\.)|(Him\.)|(Her\.)|(he\.)|(she\.)|(him\.)|(her\.))");

    for (int i = 0; i < holder.size(); i++)
    {
        string temp;
        if (regex_match(holder[i], filter))
        {
            temp = holder[i];
        }
        if (temp == "He")
        {
            temp = "He or she";
            holder[i] = temp;
        }
        if (temp == "She")
        {
            temp = "He or she";
            holder[i] = temp;
        }
        if (temp == "Him")
        {
            temp = "Him or her";
            holder[i] = temp;
        }
        if (temp == "Her")
        {
            temp = "Him or her";
            holder[i] = temp;
        }

        if (temp == "he")
        {
            temp = "he or she";
            holder[i] = temp;
        }
        if (temp == "she")
        {
            temp = "he or she";
            holder[i] = temp;
        }
        if (temp == "him")
        {
            temp = "him or her";
            holder[i] = temp;
        }
        if (temp == "her")
        {
            temp = "him or her";
            holder[i] = temp;
        }

        if (temp == "he.")
        {
            temp = "he or she.";
            holder[i] = temp;
        }
        if (temp == "she.")
        {
            temp = "he or she.";
            holder[i] = temp;
        }
        if (temp == "him.")
        {
            temp = "him or her.";
            holder[i] = temp;
        }
        if (temp == "her.")
        {
            temp = "him or her.";
            holder[i] = temp;
        }
    }

    string result = "";
    for (int i = 0; i < holder.size(); i++)
    {
        result += holder[i];
        result += ' ';
    }
    return result;
}
