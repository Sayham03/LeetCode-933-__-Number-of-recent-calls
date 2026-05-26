#include <iostream>
#include<list>
using namespace std;

class RecentCounter
{
    list<int> request;
public:
    RecentCounter() {}
    int ping(int t)
    {
        request.push_back(t);
        while(!request.empty()&& request.front()<t-3000)
        {
            request.pop_front();
        }
        return request.size();
    }

};

int main()
{
    RecentCounter r;
    cout<<"For 1ms : "<<r.ping(1)<<endl;
        cout<<"For 49ms : "<<r.ping(49)<<endl;
    cout<<"For 100ms : "<<r.ping(100)<<endl;
    cout<<"For 3000ms : "<<r.ping(3000)<<endl;
    cout<<"For 3001ms : "<<r.ping(3001)<<endl;
    cout<<"For 3005ms : "<<r.ping(3005)<<endl;
        cout<<"For 3015ms : "<<r.ping(3015)<<endl;
            cout<<"For 3050ms : "<<r.ping(3050)<<endl;
    return 0;
}
