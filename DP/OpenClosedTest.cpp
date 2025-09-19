#include<iostream>
#include<vector>
#include<string>

using namespace std;

enum class Color{red, green, blue};
enum class Size{small, medium, large};
struct Product{
    std::string name;
    Color color;
    Size size;

    Product(const std::string &name, Color color, Size size) : name{name}, color{color}, size{size}{}
    std::string getColor() const {
        if(color == Color::green)
            return "green";
        if(color == Color::red)
            return "red";
        if(color == Color::blue)
            return "blue";
        return " ";
    }

    std::string getSize() const {
        if(size == Size::small)
            return "small";
        if(size == Size::medium)
            return "medium";
        if(size == Size::large)
            return "big";
    }   
    friend std::ostream &operator<<(std::ostream &out, const Product &obj)
    {
      out << "("  << obj.name << "," << obj.getColor()  << "," << obj.getSize() << ")";
        return  out;
    }

};

template<typename T>
class Specification{
    public:
    virtual bool isSatisfied(const T *item) const {return true;}
    virtual  bool operator==(const T *o) const = 0;
};

template<typename T>
class Filter{
    public:
    virtual vector<T> filter(vector<T *> &items, const Specification<T> &spec) = 0;
};



class ProductFilter : public Filter<Product>{
    public:
    vector<Product *> filter(vector<Product *> &products, const Specification<Product> &spec){
        vector<Product *> result;
        for(auto & item : products){
            if(spec.isSatisfied(item))
                result.push_back(item);
        }
        return result;
    }
};

class NewProductFilter : public Filter<Product>{
    public:
    vector<Product *> filter(vector<Product *> &products, const Specification<Product> &spec){
        vector<Product> result;
        for(auto & item : products){
            if(spec == item)
                result.push_back(item);
        }
        return result;
    }
};

class ColorSpecification : public Specification<Product>
{
    Color color;
    public:
        ColorSpecification(Color color) : color{color}{}
        bool isSatisfied(const Product *item) const {
            if(item->color == color)
                return true;
            else 
                return false;
        }
        bool operator==(const Product *o) const {
            return this->color == o->color;
        }
};

class SizeSpecification : public Specification<Product>{
    Size size;
    public:
        SizeSpecification(Size size) : size{size}{}
    bool isSatisfied(const Product *item) const {
        return (item->size == size) ? true : false;

    }

    bool operator==(const Product *o) const {
        return this->size == o->size;
    }
};

class AndSpecification : public Specification<Product>{
    std::vector<Specification<Product>> list;

    AndSpecification(const std::vector<Specification<Product>> &vec) : list{vec}{}
    bool operator==(const Product *o) const {
        for(const auto &spec : list)
            if(spec == o)
                continue;
            else
                return false;

        return true;
    }
};
int main(){

    Product Ps[] = {
        {"House", Color::blue, Size::large},
        {"Apple", Color::red, Size::small},
        {"Tree", Color::green, Size::medium},
        {"Guava", Color::green, Size::small}
     };

    std::vector<Product *> product;
    for(auto it = std::begin(Ps); it != std::end(Ps); it++)
        product.push_back(it);

    NewProductFilter pf;
    for(auto &item : pf.filter(products, ColorSpecification(Color::green)) )
        cout << item << endl;
    cout << endl;

    for(auto &item : pf.filter(products, SizeSpecification(Size::medium)) )
        cout << item << endl;
    cout << endl;

    cout << "And Specification \n";
    for(auto &item : pf.filter(products, AndSpecification({ColorSpecification(Color::green), SizeSpecification(Size::medium)} ) ) )
            cout << item << endl;
        cout << endl;
    return 0;
}

