#include<iostream>
#include<string>

using namespace std;

int main(int argc, char *argv[]){
    std::string suffix("tmp");
    cout << endl;
    for(int i = 1; i < argc; i++){
        std::string filename = argv[i];
        std::string tmpname;
        //std::cout <<"File name " << filename << endl;
        std::string::size_type idx = filename.find(".");
        if(idx == std::string::npos){
            tmpname = filename + '.'+suffix;
            continue;
        }
        std::string basename = filename.substr(0, idx);
        std::string extn = filename.substr(idx+1);
        if(extn == suffix){
            tmpname = filename;
            tmpname.replace(idx+1, suffix.size(), "xxx");            
        }else{
            tmpname = filename;
            tmpname.replace(idx+1,std::string::npos, suffix);
        }
        cout <<  filename << " ==> " <<  tmpname << endl;


    }

}