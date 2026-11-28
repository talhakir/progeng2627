#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int main(){
    std::ifstream infile; 
    std::string input;
    std::cout << "Enter the text file, with .exe" << std::endl;
    std::cin >> input;

    infile.open(input);

    std::vector<std::string> v;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile >> tmp){
        v.push_back(tmp); 
    }

    infile.close(); 

    std::ofstream outfile;
    std::string output;
    std::cout << "Enter the text file, with .exe" << std::endl;
    std::cin >> output;

    outfile.open(output);

    for (int i = v.size()-1; i >= 0; i--) {
        outfile << v[i] << std::endl;
    } 

    outfile.close();
    
}