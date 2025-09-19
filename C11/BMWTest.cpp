#include<iostream>
#include<list>
#include<map>
#include<set>
#include<string>
#include<algorithm>
#include<iterator>

using namespace std;

class Note{
    public:
        std::string title;
        std::string text;
        std::list<std::string> tags;

    Note(const std::string &title,const std::string &text, const std::initializer_list<std::string> &tags):
    title{title},text{text}
    {
        for(const auto & tag: tags){
            this->tags.push_back(tag);
        }
    }
    friend std::ostream &operator<<(std::ostream &out, const Note &O){
        out << O.title << "," << O.text <<",(";
        for(const auto & tag : O.tags){
            out << tag << ",";
        }
        out << ")\n";
        return out;
    }
};
class Storyboard
{
public:

	void addNote(const std::string &title, const std::string &text, const std::initializer_list<std::string> &tags);
	void deleteNote(const Note &note);
	Note *searchByTitle(const std::string &title);
	Note *searchByText(const std::string &text);
	Note *searchByTag(const std::string &tag);
	
private:
	std::list<Note *> notes;
    std::map<std::string, std::list<Note *>::iterator> titleMap;
    std::map<std::string, std::list<Note *>::iterator> textMap;
    std::map<std::string, std::list<Note *>::iterator> tagMap;

};

void Storyboard::addNote(const std::string &title, const std::string &text, const std::initializer_list<std::string> &tags){
    Note *note = new Note(title, text, tags);
    notes.push_front(note);
    auto itr = notes.begin();
    titleMap.insert({title, itr} );
    textMap.insert({text, itr} );
    for(const auto & tag: tags){
     tagMap.insert({tag, itr} );
    }
    cout << "Added Note " << *note;
}

void Storyboard::deleteNote(const Note &note){
    const auto itr  = titleMap.find(note.title);
    if(itr != titleMap.end()){
        auto idx = itr->second;
        //Delete from list
        notes.erase(idx);
        //Delete from title map
        titleMap.erase(note.title);
        //Delete from Text map
        textMap.erase(note.text);
        //Delete from tag map
        for(const auto & tag : note.tags)
            tagMap.erase(tag);

        cout << "Deleted note " << note << endl;


    }else{
        cout << "Failed to delete the note\n";
    }
}
Note *Storyboard::searchByTitle(const std::string &title){
    const auto & itr = titleMap.find(title);
    if(itr == titleMap.end()){
         cout << "Search on title " << title << " failed" << endl;
         return nullptr;
    }
    cout << "searchByTitle -> Found Note - " << *(*itr->second) << endl;
    return *itr->second;
}

Note *Storyboard::searchByText(const std::string &text){
     const auto & itr = textMap.find(text);
    if(itr == textMap.end()){
         cout << "Search on text " << text << " failed" << endl;
         return nullptr;
    }
    cout << "searchByText -> Found Note - " << *(*itr->second) << endl;
    return *itr->second;
}
Note *Storyboard::searchByTag(const std::string &tag){
     const auto & itr = tagMap.find(tag);
    if(itr == tagMap.end()){
         cout << "Search on tag " << tag << " failed" << endl;
         return nullptr;
    }
    cout << "searchByTag " << tag << " -> Found Note - " << *(*itr->second) << endl;
    return *itr->second;
}

void search(Storyboard &s){
   
    s.searchByTitle("Test Traceplayer");
    s.searchByText("Implement a unit test for the class Traceplayer of the spark core framework.");
    s.searchByTag("traceplayer");
    s.searchByTag("spark core");
}


int main(){
    Storyboard s;
    s.addNote("Test Traceplayer", "Implement a unit test for the class Traceplayer of the spark core framework.", 
    std::initializer_list<std::string>{"unit test", "traceplayer", "testing", "spark core"});
   // search(s);
    Note *n1 =   s.searchByTag("traceplayer");
    s.deleteNote(*n1);
    Note *n2 =   s.searchByTag("testing");
    return 0;
}