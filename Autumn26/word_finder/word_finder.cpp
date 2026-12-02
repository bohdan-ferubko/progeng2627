#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <vector>
#include <cmath>


void get_col(int c, const std::vector <std::string> & grid, std::string &column){
    column.clear();
    for (int i = 0; i < grid.size(); i++){
        column.push_back(grid[i][c]);
    }
}

int find_line(const std::string& line, const std::string& word){
    for ( int i = 0 ; i <= line.size()-word.size(); i++){
        bool match = true;
        for (int j = 0; j < word.size(); j++){
            if (line[i+j]!=word[j]){
                match = false;
            }
        }
        if(match){
            return i;
        }
    }

    return -1;

}

bool search_rows(
    const std::string& word,
    const std::vector<std::string>& grid,
    std::vector<std::string>& solution
){
    for(int i = 0; i < grid.size(); i++){
        int start_check = find_line(grid[i], word);
        if (start_check != -1) {
        for (int j = 0; j < word.size(); j++) {
            solution[i][start_check + j] = word[j];
            }
        return true;
        }

    }

    return false;
}

bool search_cols(
    const std::string& word,
    const std::vector<std::string>& grid,
    std::vector<std::string>& solution
) {
    std::string column;
    for (int c = 0; c < grid[0].size(); c++) {
        get_col(c, grid, column);
        int start_row = find_line(column, word);
        if (start_row != -1) {
            for (int j = 0; j < word.size(); j++) {
                solution[start_row + j][c] = word[j];
            }
            return true;
        }
    }

    return false;
}


void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    std::string empty_row(grid[0].size(), '#');
    for (size_t r = 0; r < grid.size(); r++) {
        solution.push_back(empty_row);
    }

    for (size_t i = 0; i < words.size(); i++) {
        bool found = search_rows(words[i], grid, solution);
        if (!found) {
            found = search_cols(words[i], grid, solution);
        }
        if (!found) {
            not_found.push_back(words[i]);
        }
    }
}
int main(int argc, char* argv[]){




}
