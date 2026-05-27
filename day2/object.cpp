#include <iostream>
using namespace std;

class Demo{
    public:
    int id;
    Demo(int i)
    {
        id=i;
        cout << "constructor called for object " << id << endl;
    }
    ~Demo(){
        cout << "Destrucctor called for object " << id << endl;
    }
};
int main (){
    cout << "---Stack object ---" << endl;
    Demo stackObj(1);
    
    cout << "\n--- Heap object ---" << endl;
    Demo* heapObj = new Demo(2);
    cout << "\nstack object goes out of scope automatically..." << endl;
    cout << "Heap object must be explicity deleted..." << endl;
    
    cout << "\End of main ()" << endl;
    return 0;
}