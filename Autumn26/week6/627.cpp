#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

bool string_to_vector(const std::string &filename, std::vector <std::string> &vin){
    std::ifstream infile(filename);
    if(!infile.is_open()){
        return EXIT_FAILURE;
    }

    //above we read the filename + open it
    std::string tmp;
    while(infile >> tmp){
        vin.push_back(tmp);
    }
    infile.close();

    //above we fill the vector in main with values
    //and close it to release to the os

}
void filter_vectors(std::vector <std::string> &vin1, const std::vector <std::string> &vin2){
    for (int i = 0; i + 1 < vin2.size(); i+=2){
        for (int m = 0; m < vin1.size(); m++){
            if (vin1[m]==vin2[i]){
                vin1.at(m)=vin2[i+1];
            }
        }
    }

}

bool print_translation(const std::string filename,const std::vector <std::string> &vector){
    std::ofstream outfile (filename);
    if(!outfile.is_open()){
        return EXIT_FAILURE;

    }
    
    for (int i = 0; i < vector.size(); i++){
        outfile << vector[i] << " ";
    }

    outfile.close();
}

int main(){
    std::string filename1, filename2, filename3;
    std::cin >> filename1 >> filename2 >> filename3;
    std::vector <std::string> v1;
    std::vector <std::string> v2;

    string_to_vector(filename1, v1);
    string_to_vector(filename2, v2);

    filter_vectors(v1,v2);

    print_translation(filename3, v1);

    return 0;




}