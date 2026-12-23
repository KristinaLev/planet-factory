#include <iostream>
#include "Factory.h"


void printMenu();
void addProductToFactory(Factory& factory);
ProductType readProductType();

int main()
{
    
    int choice=-1;
    

    Factory factory(1000); //יוצרים מפעל ומעבירים ומעבירים כמות התחלתית של 1000 קרדיטים




    while(choice!=0)
    {
        printMenu();
        if(!(std:: cin>> choice))
        {
            if(std:: cin.eof())
                break;

            std:: cin.clear();
            char c;
            while(std:: cin.get(c)&& c!='\n')
            {

            }
            std:: cout<< "Please enter a number: \n";
            continue;
            
        }

        switch(choice)
        {
            case 0:
                std:: cout<< "Goodbye!\n";
                break;

            case 1: //add product
                void addProductToFactory(Factory& factory);
                break;
            case 2: //add market
                break;
            case 3: //add machine
                break;
            case 4: //add robot
                break;
            case 5: //assign robot
                break;
            case 6: //recall robot
                break;
            case 7: //create order
                break;
            case 8: //dispatch order
                break;
            case 9: //display factory
                break;
            case 10://sdvance turn
                break;
            default: std:: cout<<"Invalid choice, try again\n";
            break;
        
        }
    }

}


void addProductToFactory(Factory& factory)
{
    char* name; 
    std:: cout<< "Enter product name: \n";
    std:: cin>> name;

    
    
    ProductType type=readProductType();

    int price;


}

void  printMenu()
{
    std::cout
        << "\n===== Planet Factory =====\n"
        << "1. Add product to catalog\n"
        << "2. Add market\n"
        << "3. Add machine\n"
        << "4. Add robot\n"
        << "5. Assign robot to machine\n"
        << "6. Recall robot\n"
        << "7. Create order\n"
        << "8. Dispatch order\n"
        << "9. Display factory\n"
        << "10. Advance turn\n"
        << "0. Exit\n"
        << "Enter your choice: ";
};

ProductType readProductType()
{
    std:: cout << "pick one product type: \n" 
    << "1. ORE\n"
    << "2. COAL\n"
    << "3. METAL PARTS\n"
    << "4. ELECTRONICS\n"
    << "5. ROBOT\n" ;

    int choice= 

}
