#include <iostream>
#include <string>
#include <vector>

int rowCheck(const std::string& str, const std::string& word) 
{
    int found = -1;
    for (int i = 0; i + word.size() <= str.size() && found == -1; i++) {
        bool flag = true;
        for (int k = 0; k < word.size(); k++) {
            if (str[i+k] != word[k]) {
                flag = false;
            }
        }
        if (flag) {
            found = i;
        }
    }
    return found;
}

int colCheck(int col, const std::vector<std::string>& str, const std::string& word) 
{
    int found = -1;
    for (int i = 0; i + word.size() <= str.size() && found == -1; i++) {
        bool flag = true;
        for (int k = 0; k < word.size(); k++) {
            if (str[i+k][col] != word[k]) {
                flag = false;
            }
        }
        if (flag) {
            found = i;
        }
    }
    return found;
}

void asteriks(const std::vector<std::string>& grid, std::vector<std::string>& solution) 
{
    for (int i = 0; i < grid.size(); i++) {
        solution.push_back("#");
        for (int j = 1; j < grid[0].size(); j++) {
            solution[i].push_back('#');
        }
    }
}

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
)
{
    asteriks(grid, solution);

    for (int i = 0; i < words.size(); i++) {
        bool found = false;
        for (int j = 0; j < grid.size() && !found; j++) {
            int start = rowCheck(grid[j], words[i]);
            if (start != -1) {
                for (int k = 0; k < words[i].size(); k++) {
                    solution[j][k+start] = words[i][k];
                }
                found = true;
            }
        }

        for (int j = 0; j < grid[0].size() && !found; j++) {
            int start = colCheck(j, grid, words[i]);
            if (start != -1) {
                for (int k = 0; k < words[i].size(); k++) {
                    solution[k+start][j] = words[i][k];
                }
                found = true;
            }
        }

        if (!found) {
            not_found.push_back(words[i]);
        }
    }
}

int main(){
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::cout << " ";

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

    return 0;
}