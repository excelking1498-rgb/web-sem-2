# include <iostream>
using namespace std;
const int TABLE_SIZE = 10;
int table[TABLE_SIZE];
void init()
{
    for(int i=0; i < TABLE_SIZE; i++)
    {
        table[i] = -1;
    }
}
void insert()
{
    int index;
    int key;
    cout<<"Enter the key";
    cin>>key;
    index = key % TABLE_SIZE;
    if(table[index] == -1)
    {
      table[index] = key;
    }
    else
    {
        while(table[index] != -1)
        {
            index = (index + 1) % TABLE_SIZE;
        }
        table[index] = key;
    }
}
void search()
{
   int index;
    int key;
    cout<<"Enter the key";
    cin>>key;
    index=key%TABLE_SIZE;
    
}