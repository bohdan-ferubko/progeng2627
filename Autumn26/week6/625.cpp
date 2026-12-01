#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 






void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged){
    int m = 0;
    merged.clear();
    
    for ( int i = 0; i < v1.size(); i++){
        while((m<v2.size())&&(v2[m]<v1[i])){
            merged.push_back(v2[m]);
            m++;
        }
        merged.push_back(v1[i]);



    }
    while ( m < v2.size()){
        merged.push_back(v2[m]);
        m++;
    }

}
int main(){
    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> out;


}