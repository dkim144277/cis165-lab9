#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 5;
    srand(time(0));
    
    int exampleArray[SIZE];
    
    // populate the array
    for(int i = 0; i < SIZE; i++)
    {
        int randomNumber = rand() % 12 + 1;
        exampleArray[i] = randomNumber;
    }
    
    // print the original array
    for(int i = 0; i < SIZE; i++)
    {
        cout << exampleArray[i] << " ";
    }
    
    // flip the array
    for(int i = 0; i < SIZE / 2; i++)
    {
        int elementHolder = exampleArray[i];
        exampleArray[i] = exampleArray[SIZE - 1 - i];
        exampleArray[SIZE - 1 - i] = elementHolder;
    }
    
    cout << endl;
    
    // print flipped array
    for(int i = 0; i < SIZE; i++)
    {
        cout << exampleArray[i] << " ";
    }
    
    return 0;
}