#include<iostream>
#include<string>
#include<fstream>
#include<vector>

/** 
 In Single responsibilty principle, every class, module or function 
 must have single responsibilty/Purpose in a proram
 Every Class should have only one reason to change.i.e, there should never be 
 more than one reason to change a class
 */

using namespace std;

class Journal{
    std::string title;
    std::vector<std::string> entries;

    public:
        Journal(const std::string &title) : title{title}{
        }
        ~Journal(){
            entries.clear();
        }
        void AddEntry(const std::string &msg){
            static int counter = 1;
            entries.push_back(std::to_string(counter++) + ":" + msg);
        }
        void AddRawEntry(const std::string &msg){
            static int counter = 1;
            entries.push_back(msg);
        }
        const std::vector<std::string> &GetEntries() const{
            return entries;
        }
        std::vector<std::string> &GetEntries(){
            return entries;
        }
        const std::string &GetTitle() const {
            return title;
        }
        std::string &GetTitle() {
            return title;
        }
        friend std::ostream &operator<<(std::ostream &out, const Journal &J){
            out << "\n Journal (" << J.title << ") Entries-\n";
            for(auto &entry : J.entries){
                out << entry << "\n";
            }
            return out;
        }
};

class PersistanceManager{
    public:
    static void Save(const Journal &J, const std::string &filename){
        std::ofstream ofs(filename);
        ofs << J.GetTitle() << endl;
        for(const auto &entry : J.GetEntries()){
            ofs << entry << endl;
        }
    }
    static void Load(Journal &J, std::string &filename){
        cout << endl << "Loading contents \n";
        std::ifstream ifs(filename);
        std::string line;
        std::getline(ifs, J.GetTitle());
        while(std::getline(ifs, line)){
            J.AddRawEntry(line);
        }
    }
};
int main(){
    Journal myDairy("My Dairy");
    myDairy.AddEntry("I ate chicken");
    myDairy.AddEntry("I played batminton");
    cout << myDairy ;
    PersistanceManager pm;
    std::string filename("PersistedData.txt");
    pm.Save(myDairy, filename);
    Journal mypersDairy("My Persisted Dairy");
    pm.Load(mypersDairy, filename);
    cout << "Loaded Dairy";
    cout << mypersDairy ;
    return 0;
}