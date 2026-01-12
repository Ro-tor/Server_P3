#include <iostream>
#include <string>
#include "math_operation.h"

void printHelp(){
    std::cout<<" === Math Server -Help === "<<std::endl;
    std::cout<<"Task: calculation of two math expressions: "<<std::endl;
    std::cout<<"1) Sum Ԑ(i=1 to 5) [i^2 / (i^2 + 3i + 5)]"<<std::endl;
    std::cout<<"2) Product П(j=1 to 4) [5^j / (3^j + 2^(j+2))]"<<std::endl;
    std::cout<<std::endl;
    std::cout<<"Usage options:"<<std::endl;
    std::cout<<" --help       Show this help message"<<std::endl;
    std::cout<<" --local      Run the task locally"<<std::endl;
    std::cout<<" --server     Start as server"<<std::endl;
    std::cout<<" --client     Start as client"<<std::endl;
    std::cout<<std::endl;
}
void runLocalCalc(){
    Logger logger;
    MathOperations mathOps;
    logger.log("Starting local calculation...");
     double sum =mathOps.calculateSum();
     double product=mathOps.calculateProduct();

     std::cout << "=== Local Calculation Results ===" << std::endl;
    std::cout << "Sum result: " << sum << std::endl;
    std::cout << "Product result: " << product << std::endl;
    
    logger.log("Local calculations completed. Sum: " + std::to_string(sum) + 
               ", Product: " + std::to_string(product));
}

int main(int argc, char* argv[]) {
    if (argc < 2 || std::string(argv[1]) == "--help") {
        printHelp();
        return 0;
    }
    
    std::string mode = argv[1];
    
    if (mode == "--local") {
        runLocalCalculations();
    } else if (mode == "--server") {
        std::cout << "Server mode selected" << std::endl;
    } else if (mode == "--client") {
        std::cout << "Client mode selected" << std::endl;
    } else {
        std::cout << "Unknown option. Use --help for usage information." << std::endl;
        return 1;
    }
    
    return 0;
}