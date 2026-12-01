#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

int counter(const std::vector <std::string> &v1, const std::vector <std::string> &vout){

}

void filter_vector(const std::vector <std::string> &vin1, const std::vector <std::string> &vin2, std::vector <std::string> &vout){
    int counter = 0;
    for (int i = 0; i < vin1.size(); i++){
        for (int k = 0; k < vin2.size(); k++){
            if(vin2[k]==vin1[i]){
                vout.push_back(vin2[k]);
                counter++;
            }
        }
        std::cout << counter << std::endl;
        counter = 0;
        
    }
}


int main(){
    std::ifstream infile1;
    infile1.open("words.txt");
    if(!infile1.is_open()){
        return EXIT_FAILURE;
    }
    std::vector <std::string> words;
    std::string tmp;
    while(infile1 >> tmp){
        words.push_back(tmp);
    }

    infile1.close();
    
    std::ifstream infile2;
    infile1.open("text.txt");
    if(!infile1.is_open()){
        return EXIT_FAILURE;
    }
    std::vector <std::string> text;
    std::string tmp1;
    while(infile1 >> tmp1){
        words.push_back(tmp1);
    }

    infile2.close();

    std::vector <std::string> cout;



}