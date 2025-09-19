#include <cstring>
#include <iostream>
 
using namespace std;
void f1(){
        string s1 = "20200625044758,422021000000000,123450000000000,9689910000,422,02,53967617,1,23";
        int pos = s1.find(",");
	std::string imsi;
        if(pos != string::npos){
                cout << "Comma found at " << pos << endl;
		//pos++;
                int endPos = s1.find(",", pos+1);
                if(endPos != string::npos){
                         cout << "Next Comma found at " << endPos << endl;
			 endPos--;
			 imsi = s1.substr(pos+1, endPos-pos);
			 cout <<" Imsi is " << imsi << endl;
		} else
			cout << "Second not found" << endl;


        }

        //string t1 = s1.substr(0, s1.find(","));
        //cout << "Main " << s1 << endl;
        //cout << "sub " << t1 << endl;

}

int main() 
{
    char input[100] = "A bird came down the walk";
    char *token = std::strtok(input, " ");
    while (token != NULL) {
        std::cout << token << '\n';
        token = std::strtok(NULL, " ");
    }
    cout << input << endl;

    f1();
}
