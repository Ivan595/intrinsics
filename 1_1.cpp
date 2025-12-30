#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

#include "multiply_by_elements.h"

int main(int argc, char** argv) {

    if (argc != 2) {
        std::cout << "usage: ./1_1 path/to/file" << std::endl;
        return -1;
    }

    std::ifstream istrm(argv[1]);
    if (!istrm.is_open()) {
        std::cout << "failed to open" << std::endl;
    }

    //shame
    std::string buf;
    std::getline(istrm, buf);
    int len = std::stoi(buf);
    std::vector<float> src1;
    std::vector<float> src2;
    std::vector<float> dst(len);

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
            src1.push_back(std::stof(buf));
        }
    }

    std::getline(istrm, buf);
    if (buf.size() > 0) buf.pop_back();
    ss = std::stringstream(buf);
    while (std::getline(ss, buf, ';')) {
        n = buf.find(",");
        if (n != buf.npos) {
            buf.replace(n, 1, ".");
        }
        if (buf.size() > 0) {
            src2.push_back(std::stof(buf));
        }
    }
    istrm.close();
    
    int res = multiply_by_elements(len, src1, src2, dst);
    if (res == -1) return -1;
    
    for (int i = 0; i < dst.size(); i++) {
        std::cout << dst[i] << std::endl;
    }
    return 0;
}
