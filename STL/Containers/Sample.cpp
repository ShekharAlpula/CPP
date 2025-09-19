// C++ program to demonstrate the
// push_back() method

#include <iostream>
#include <vector>

using namespace std;

// Class
class GFG {

public:
	int x;

	// Parameterized Constructor
	GFG(int x)
		: x(x)
	{
		cout << "Constructor=>"
			<< "x:" << x << endl;
	}

	// Copy Constructor
	GFG(const GFG& GFG)
		: x(GFG.x)
	{
		cout << "Copied=>"
			<< "x:" << x << endl;
	}

    GFG(GFG&& GFG)            
    {
        cout << "Moved=>"
            << "x:" << x << endl;
    }
	~GFG()
	{
		cout << "destructor=>"
			<< "x:" << x << endl;
	}
};

// Driver Code
int main()
{
	// Vector of object of GFG class
	// is created
	vector<GFG> vertices;
    vertices.reserve(20);
	cout << "\nlength of vertices:" << vertices.capacity()
		<< endl;

	// Inserting elements in the object
	// created using push_back() method
    GFG *g1 = new GFG(31);

	cout << endl;
	// Custom input entries
	vertices.emplace_back(1);
	cout << endl;

	vertices.emplace_back(11);
	cout << endl;

	vertices.emplace_back(*g1);
	cout << endl;
  
    delete(g1);
	return 0;
}
