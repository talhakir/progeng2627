#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
using namespace std;

int main(){
    std::ifstream infile; 
    
    string input;
    cout << "Enter the text file, with .exe" << std::endl;
    cin >> input;

    infile.open(input);

    if(!infile.is_open()){ // note the !: "if the file is not open"...
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;

    }

    // if the return is executed above (because the program enters the if)
    // then the following lines are not executed

    // the following lines are the same as in the corresponding example above

    int tmp;

    while(infile >> tmp){
        std::cout << tmp << std::endl;
    }

    infile.close();
}