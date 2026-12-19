#include <iostream>
#include <math.h>
using namespace std;
class HashTable {

    private:

        static const int SIZE = 10;
        int table[SIZE];
        int state[SIZE]; // 0 emptu, 1 occupied, 2 deleted

        int hash(int key) { return key % SIZE; }


    public:

        HashTable(){
            for (int i = 0; i < SIZE; i++)
                state[i] = 0;
        }


        void insert( int key)
        {   
            int index = hash(key);
            int firstDeleted = -1;

            for ( int i = 0; i < SIZE; i++){
                
                int current = ( index + i ) % SIZE;

                if ( state[current] == 1 && table[current] == key){ // no duplicates
                    cout << " Duplicate key" << endl;
                    return;
                }

                if( state[current] == 2 && firstDeleted == -1 ){ // found deleted spot
                    firstDeleted = current;
                }

                if( state[current] == 0){ // empty spot
                    
                    if(firstDeleted != -1) // check if found deleted spot
                       current = firstDeleted; 
                
                    table[current] = key;
                    state[current] = 1;
                    cout << " Inserted Key: " << key << "at index: " << current << endl;
                    return;
                }

            }

            if( firstDeleted != -1){ // no empty? use deleted 
                
                table[firstDeleted] = key;
                state[firstDeleted] = 1;
                
                cout << " Inserted Key: " << key << "at index: " << firstDeleted << endl;
                    return;
            }

            cout << " HT is full" << endl;
            return;
            
        }

        bool search( int key)
        {

            int index = hash(key);

            for ( int i = 0; i < SIZE; i++)
            {
             
                int current = ( index + i ) % SIZE;

                if ( state[current] == 0) // empty
                {  
                    cout << " not found" << endl;
                    return false;
                }

                if (state[current] == 1 && table[current] == key) // found
                { 
                    cout << "Found key: " << key << " at index " << current<< endl;
                    return true;
                }
            }

            return false;
        }

        void remove(int key)
        {
           int index = hash(key);

            for ( int i = 0; i < SIZE; i++)
            {
             
                int current = ( index + i ) % SIZE;
                
                if ( state[current] == 0) // empty
                {  
                    cout << "Notihg to delete" << endl;
                    return;
                }

                if (state[current] == 1 && table[current] == key) // found
                { 
                    state[current] = 2;
                    cout << "deleted key: " << key << " at index " << current<< endl;
                    return;
                }

            }
        }

        void display()
        {
            for(int i = 0; i < SIZE; i++)
            {
                cout << i << " " ;
                if (state[i] == 1) // occ
                    cout << table[i] << endl;
                else if (state[i] == 2)
                    cout << "deleted" << endl;
                else
                    cout << "empty" << endl;
            }   
        }

};


int main(){
    
    HashTable ht;

    ht.insert(2);
    ht.insert(3);
    ht.insert(7);
    ht.insert(70);
    ht.insert(23);
    ht.insert(256);

    ht.search(23);
    ht.search(0);

    ht.display();
    
    cout << "\n";

    ht.remove(23);
    ht.remove(70);
    ht.remove(256); 

    ht.display();



}
