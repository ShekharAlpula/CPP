#include<iostream>

/**
 * Problem with Auto ptr is that -
 * td::auto_ptr implements move semantics through the copy constructor and assignment operator,
 *  passing a std::auto_ptr by value to a function will cause your resource to get moved to the 
 * function parameter (and be destroyed at the end of the function when the function parameters 
 * go out of scope). Then when you go to access your auto_ptr argument from the caller 
 * (not realizing it was transferred and deleted), 
 * you’re suddenly dereferencing a null pointer. Crash!
 * 
 * Second, std::auto_ptr always deletes its contents using non-array delete. 
 * This means auto_ptr won’t work correctly with dynamically allocated arrays, 
 * because it uses the wrong kind of deallocation
 */
template<typename T>
class Auto_Ptr{
    T* mPtr{};

public:
    Auto_Ptr(T *ptr = nullptr) : mPtr{ptr}{
        
    }
    ~Auto_Ptr(){
        if(mPtr != nullptr)
            delete mPtr;
        else
            std::cout << "Ptr is null\n";
    }
    //Move constructor
    Auto_Ptr(Auto_Ptr &obj){
        
        mPtr = obj.mPtr;
        obj.mPtr = nullptr;
        //cout << "resource transfered"
    }

    Auto_Ptr &operator=(Auto_Ptr &obj){
        if(this == &obj)
            return *this;

        if(mPtr != nullptr)
            delete mPtr;

        mPtr = obj.mPtr;
        obj.mPtr = nullptr;
        return *this;
    }
    T &operator*() const{
        return *mPtr;
    }
    T *operator->()const{
        return mPtr;
    }
};

class Resource
{
    int x;
public:
	Resource(int x = 0) : x{x} { std::cout << "Resource acquired\n"; }
	~Resource() { std::cout << "Resource " << x << " destroyed\n"; }
};

int main(){

    Auto_Ptr<Resource> res1{new Resource(1)};
    Auto_Ptr<Resource> res2(res1);
    Auto_Ptr<Resource> res3;
    res3 = res2;
    std::cout << "End of main" << std::endl;
    return 0;
}