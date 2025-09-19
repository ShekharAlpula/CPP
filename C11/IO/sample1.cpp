#include<iostream>
#include<fstream>
#include<vector>
#include<string>

using namespace std;

 string filename = "test.txt";
 struct FileData{
    int hour;
    double temp;

    FileData(int h = 0, double t = 0.0) : hour{h}, temp{t}{}

    friend std::ostream &operator<<(std::ostream &ofs, const FileData &obj){
        ofs << obj.hour << " " << obj.temp << endl;
        return ofs;
    }
 };

void WriteToFile(){
    std::vector<FileData> fileD{{0, 23.4}, {5, 24.4}, {11, 35.4}, {13, 42.4}, {18, 31.4}, {20, 30.4}, {22, 27.6},
     {23, 25.86}};
     std::ofstream ofs(filename, ios::app);
    if(!ofs){
        cout << "\n Failed to open the file " << filename << " for writing " << endl;
        return ;
    }

    for(const auto & elem : fileD)
        ofs << elem;
}

void ReadFromFile(){
    ifstream ifs(filename);
    if(!ifs){
        cout << "\n Failed to open the file " << filename << " for reading " << endl;
    }
    std::vector<FileData> temps;
    int hour;
    double temp;
    cout << "\n Reading from file " << filename << endl;
    while(ifs>>hour>>temp){
        temps.push_back(FileData(hour, temp));
        hour = 0; temp = 0.0;
    }
    for(const auto &elem : temps)
        cout << elem ;
}
void WriteAndReadBinFile(){
    ifstream ifs(filename);
    int hour ;
    double temp;
    std::vector<FileData> temps;

    while(ifs>>hour>>temp)
        temps.push_back(FileData(hour, temp));

    ifs.close();
    std::ofstream bofs("TestBin.bin", ios::binary);
    for(const auto & elem : temps){
        bofs.write((char *)&elem, sizeof elem);
    }
    bofs.close();
    std::ifstream bifs("TestBin.bin", ios::binary);
    FileData fd;
    cout << "Contents of binary file\n";
    while(bifs){
        bifs.read((char *)&fd, sizeof fd);
        cout << fd;
    }
    bifs.close();
}
int main(){

    //WriteToFile();
    //ReadFromFile();
    WriteAndReadBinFile();
}