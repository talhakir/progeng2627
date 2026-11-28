#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>
using namespace std;

int main(){
    std::ifstream infile; 
    infile.open("names.txt");

    std::vector<string> v;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    string tmp;

    while(infile >> tmp){
        v.push_back(tmp); 
    }

    infile.close(); 

    for (int i = v.size()-1; i >= 0; i--) {
        std::cout << v[i] << std::endl;
    } 

}