#include<bits/stdc++.h>
using namespace std;
int main()
{
    int bucket_size,queries;
    int incoming_packet_size,outgoing_packet_size;
    int storage=0;
    cout<<"Enter bucket size:";
    cin>>bucket_size;
    cout<<"\n";
    cout<<"Enter no of queries:";
    cin>>queries;
    cout<<"\n";
    cout<<"Enter incoming packet size:";
    cin>>incoming_packet_size;
    cout<<"\n";
    cout<<"Enter outgoing packet size:";
    cin>>outgoing_packet_size;
    cout<<"\n";
    int size_left;
    for(int i=0;i<queries;i++)
    {
        size_left=bucket_size-storage;
        if(incoming_packet_size<=size_left)
        {
            cout<<"Packet accepted \n";
            storage+=incoming_packet_size;
        }
        else
        {
            cout<<"Packet loss: "<<incoming_packet_size<<"\n";
        }
        cout<<"Buffer size: "<<storage<<" out of bucket size "<<bucket_size<<"\n";
        storage-=outgoing_packet_size;
    }
    return 0;
}

