#include <iostream>
#include <vector>

using namespace std;

class inputbuffer{
    private:
        vector<string> buffer;
    public:
        void setbuffer(string x)
        {   
            buffer.push_back(x);
        }
        void print_history()
        {
            for(int i=0;i<buffer.size();i++)
            {
                cout<<buffer[i]<<"\n";
            }
        }

};