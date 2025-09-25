#include <iostream>
#include <limits>


void Printmenu() { //skriver ut texten för menyn
    std::cout << "Welcome to our little program..\n";
    std::cout << "1. Average value. \n";
    std::cout << "2. Simple math. \n";
    std::cout << "3. Odd or even. \n";
    std::cout << "What would you like to do? ";
}


int Menuchoice() { // funktion för att validera de olika valen i menyn
    int choice;

    while (true) {                    // loop tills vi får giltig input
        Printmenu();                  // anropa din meny-funktion
        std::cin >> choice;

        if (!std::cin) {
            // Ogiltig inmatning (ex: bokstäver)
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Try again, options between 1-3" << std::endl;
        }
        else if (choice < 1 || choice > 3) {
            // Fel intervall
            std::cout << "Invalid choice. Try again 1-3" << std::endl;
        }
        else {
            // Här vet vi att valet är giltigt
            return choice;
        }
    }
}

bool YesNo(){ // funktion för om man vill köra om programmet
    char answer;

    while (true) {
        std::cout << "Would you like to go again? (y/n) ";
        std::cin >> answer;
        unsigned char ch = static_cast<unsigned char>(answer); // omvandla char till till unsigned char
        char lowercase = std::tolower(ch);                     // för att minska risk för fel läsning
        if (std::isdigit(ch)) {
            std::cin.clear(); // rensar felmedelande
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n'); // rensar buffert
            std::cout << "Only letters, Y or N." << std::endl;
        }else if (lowercase == 'n') {
            return false;
        }else if (lowercase == 'y') {
            return true;
        }else {
            std::cout << "Try again only Y or N." << std::endl;
        }
    }
}


int average_value(int a, int b, int c) { // funktion för medelvärde
    return (a+b+c)/2;
}



int main() {
    int choice;

    do {
        choice = Menuchoice();

        if (choice == 1) {
            int numA = 3, numB = 7, numC = 4;
            int value = average_value(numA,numB,numC);

            std::cout << numA << " " << numB << " " << numC << "\n";
            std::cout << "Average value:" << value << "\n";
        } else if (choice == 2) {
            int x, y;
            std::cout << "Input X: ";
            std::cin >> x;
            std::cout << "Input Y: ";
            std::cin >> y;

            std::cout << "Sum: " << x+y << " Difference: " << x-y << " Product: " << x*y << " Quota: " << x/y << "\n";

        }else if (choice == 3) {
            int z;
            std::cout << "Input number: ";
            std::cin >> z;

            if (z%2 > 0) {
                std::cout << z << " is an odd number.\n";
            }else if (z%2 == 0) {
                std::cout << z << " is an even number.\n";
            }
            if (z < 100) {
                std::cout << "The number is less then 100.\n";
            }else if (z == 100) {
                std::cout << "The number is 100!\n";
            }else if (z > 100) {
                std::cout << "The number is greater then 100.\n";
            }
        }
    }while (YesNo() == true);

    return 0;
}