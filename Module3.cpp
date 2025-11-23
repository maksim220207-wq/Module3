#include <iostream>
#include <iomanip> 


void printTableUsingFor() {
    std::cout << "## Multiplication Table (Using FOR Loop)" << std::endl;
    
    for (int i = 1; i <= 10; ++i) {
        
        for (int j = 1; j <= 10; ++j) {
            
            std::cout << std::setw(3) << i * j << " ";
        }
        std::cout << std::endl;
    }
}


void printTableUsingWhile() {
    std::cout << "\n## Multiplication Table (Using WHILE Loop)" << std::endl;
    int i = 1;
    
    while (i <= 10) {
        int j = 1;
        
        while (j <= 10) {
            std::cout << std::setw(3) << i * j << " ";
            j++;
        }
        std::cout << std::endl;
        i++;
    }
}


void printTableUsingDoWhile() {
    std::cout << "\n## Multiplication Table (Using DO-WHILE Loop)" << std::endl;
    int i = 1;
    
    do {
        int j = 1;
       
        do {
            std::cout << std::setw(3) << i * j << " ";
            j++;
        } while (j <= 10);

        std::cout << std::endl;
        i++;
    } while (i <= 10);
}

int main() {
    printTableUsingFor();

    printTableUsingWhile();

    printTableUsingDoWhile();

    return 0;
}