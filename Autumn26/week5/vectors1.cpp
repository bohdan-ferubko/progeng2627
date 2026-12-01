#include <iostream>
#include <vector>



int main(){
    std::vector <int> v;
    int tmp = 2;
    while(tmp!=0){
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << " you entered the following " << std::endl;

    for(int i=1; i<= v.size(); i++){
        std::cout << v[i] << std::endl;
    }

    std::cout << " your sequence in the revese order would be" << std::endl;

    for(int i = v.size(); i >= 1; i-- ){
        std::cout << v[i] << std::endl;
    }


    return 0;
}

