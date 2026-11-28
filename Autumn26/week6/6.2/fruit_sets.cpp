#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout);
void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout);
int search_vector(std::string s, const std::vector<std::string>& vin);

int main() {
    std::ifstream infile; 
    std::string tmp;
    std::vector<std::string> v1, v2, vout;
    
    
    infile.open("warehouse1.txt");
    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    while(infile >> tmp){
        v1.push_back(tmp); 
    }
    infile.close(); 

    infile.open("warehouse2.txt");
    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    while(infile >> tmp){
        v2.push_back(tmp); 
    }
    infile.close(); 

    intersection_vector(v1,v2,vout);
    std::ofstream outfile;
    std::string output;
    std::cout << "Enter the text file, with .txt" << std::endl;
    std::cin >> output;

    outfile.open(output);

    for (int i = 0; i < vout.size(); i++) {
        outfile << vout[i] << std::endl;
    } 

    outfile.close();

    union_vector(v1,v2,vout);
    std::cout << "Enter the text file, with .txt" << std::endl;
    std::cin >> output;

    outfile.open(output);

    for (int i = 0; i < vout.size(); i++) {
        outfile << vout[i] << std::endl;
    } 

}

int search_vector(std::string s, const std::vector<std::string>& vin) {
    for (int i = 0; i < vin.size(); i++)
    {
        if (s == vin[i])
        {
            return 1;
        }
    }
    return 0;
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout)
{
    vout.clear();
    for (int i = 0; i < vin1.size(); i++) {
        if (search_vector(vin1[i], vin2)) {
            vout.push_back(vin1[i]);
        }
    }
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout) 
{
    vout.clear();
    for (int i = 0; i < vin1.size(); i++) {
        vout.push_back(vin1[i]);
    }
    for (int i = 0; i < vin2.size(); i++) {
        if (!search_vector(vin2[i], vin1)) {
            vout.push_back(vin2[i]);
        }
    }   
}