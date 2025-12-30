#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

#include "sum_elements.h"

int main(int argc, char** argv) {

    if (argc != 2) {
        std::cout << "usage: ./1_1 path/to/file" << std::endl;
        return -1;
    }

    std::ifstream istrm(argv[1]);
    if (!istrm.is_open()) {
        std::cout << "failed to open" << std::endl;
    }

    //something like reading file 
    std::string buf;
    std::getline(istrm, buf);
    int len = std::stoi(buf);

    std::vector<float> src;
    
    int n;
    std::getline(istrm, buf);
    if (buf.size() > 0) buf.pop_back(); //delete \n
    std::stringstream ss(buf);
    while (std::getline(ss, buf, ';')) {
        n = buf.find(",");
        if (n != buf.npos) {
            buf.replace(n, 1, ".");
        }
        if (buf.size() > 0) {
            src.push_back(std::stof(buf));
        }
    }
    istrm.close();
 
    float sum;
    int res = sum_elements(len, src, sum);
    if (res == -1) {
        return -1;
    }
    std::cout << sum << std::endl;
    return 0;
    
}
