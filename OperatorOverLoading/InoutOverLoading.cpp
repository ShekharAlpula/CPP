#include <iostream>

using namespace std;


class Point{
    private:
        int x, y, z;
    
    public:
	Point(){}
        Point(int x,int y, int z): x{x}, y{y}, z{z}{ }
        int getX() const { return x;}
        int getY() const { return y;}
        int getZ() const { return z;}
        
        friend std::ostream &operator<<(std::ostream &os, const Point &obj);
	friend std::istream &operator>>(std::istream &in, Point &p);
};

std::ostream &operator<<(std::ostream &os, const Point &o){
    os << "Point(" << o.x <<"," << o.y << "," << o.z <<")";
    return os;
}

std::istream &operator>>(std::istream &in, Point &p){
	cout << "Enter Input \n";
	in >> p.x;
	in >> p.y;
	in >> p.z;
	return in;
}

int main()
{
//    cout << "Enter the point values \n";
    Point p1;
	   Point p2{1,2,3};
    cin >> p1;
    
   //Point p1{12,14,18};
   cout << endl  << p1 << ", " << p2 << "\n";
    
   return 0;
}

