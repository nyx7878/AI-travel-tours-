#include <iostream>
#include <iomanip>
using namespace std;

int main(){

    string name;
    char code, meals, ctn = 'Y';
    int adult, children, a = 0, b = 0, c = 0;
    double price_adult, price_children, total_price, meal_price_adult, meal_price_children, sst, final_price, total_sales = 0;

    cout<< "---------------------------------------------------------------------------------------------------" << endl;
    cout<< "Package Code" << setw(20) << "Package Name" << setw(20) << "Type" << setw(30) << "Package Rate (3D2N)-RM" << setw(20) << endl;
    cout<< "---------------------------------------------------------------------------------------------------" << endl;
    cout<< "A" << setw(35) << "Langkawi Free & Easy" << setw(17)  << "Adult" << setw(10) << "200" << endl;
    cout<< setw(54) << "Children " << setw(9) << "150" << endl;
    cout<< "---------------------------------------------------------------------------------------------------" << endl;
    cout<< "B" << setw(37) << "Langkawi Island & Nature" << setw(15)  << "Adult" << setw(10) << "250" << endl;
    cout<< setw(54) << "Children " << setw(9) << "200" << endl;
    cout<< "---------------------------------------------------------------------------------------------------" << endl;
    cout<< "C" << setw(39) << "Langkawi Culture & Historical" << setw(13)  << "Adult" << setw(10) << "300" << endl;
    cout<< setw(54) << "Children " << setw(9) << "250" << endl;
    cout<< "---------------------------------------------------------------------------------------------------" << endl;

    while(ctn == 'Y' || ctn == 'y')
    {

        cout<< "\nName: ";
        getline(cin, name);

        cout<< "Pakage code: ";
        cin>> code;

        if (code == 'A' || code== 'a')
            {

                a = a + 1;

            }

            else if(code == 'B' || code== 'b')
            {

                b = b + 1;

            }

             else if(code == 'C' || code== 'c')
            {

                c = c + 1;

            }
        
        cout<< "Number of adult: ";
        cin>> adult;

        cout<< "Number of children: ";
        cin>> children;

        cout<< "Do you prefer to add meals to the package? (Y/N): ";
        cin>> meals;

    
        if(meals == 'Y' || meals == 'y')
        {
            
            meal_price_adult = adult * 50;
            meal_price_children = children * 30;

                if(code == 'A' || code== 'a')
                {
                    
                    price_adult= adult * 200;
                    price_children= children * 150;
                    
                }
            
                else if(code == 'B' || code == 'b')
                {

                    price_adult= adult * 250;
                    price_children= children * 200;

                }

                else if(code == 'C' || code == 'c')
                {

                    price_adult= adult * 300;
                    price_children= children * 250;

                }
        
                else
                {

                    cout<< "invalid value";
                }

        }
        
        else if(meals == 'N' || meals == 'n')
        {

            meal_price_adult = 0;
            meal_price_children = 0;

                if(code == 'A' || code== 'a')
                {
                    
                    price_adult= adult * 200;
                    price_children= children * 150;
                    
                }
            
                else if(code == 'B' || code == 'b')
                {

                    price_adult= adult * 250;
                    price_children= children * 200;

                }

                else if(code == 'C' || code == 'c')
                {

                    price_adult= adult * 300;
                    price_children= children * 250;

                }
        
                else
                {

                    cout<< "invalid value";
                }

        }
        
        total_price = price_adult + price_children + meal_price_adult + meal_price_children;
        sst= total_price * 0.06;
        final_price= total_price + sst;
        
        total_sales =  total_sales + final_price;
        
        cout<< endl << "RECEIPT" << endl;
        cout<< "-------------------------------------------------" << endl;
        cout<< "Customer's Name: " << name << endl;
        cout<< "Package Age: " << code << endl;
        cout<< "Pakage Name: ";
        
        switch(code){
            
            case 'A':
            case 'a':
                        cout<< "Langkawi Free & Easy" << endl;
                        break;
                    
            case 'B':
            case 'b':
                        cout<< "Langkawi Island & Nature" << endl;
                        break;

            case 'C':
            case 'c':
                        cout<< "Langkawi Culture & Historical" << endl;
                        break;

            default:
                        cout<< "invalid value";
                        
        }

        cout.setf(ios::fixed);
        cout.precision (2);

        cout<< "Add Food: " << meals << endl;
        cout<< "Total before SST: RM" << total_price << endl;
        cout<< "Total SST: RM" << sst << endl;
        cout<< "Total with SST: RM" << final_price << endl;



        cout<< "\nDo you want to make another trip? (Y/N): ";
        cin>> ctn;
        cin.ignore();
        


    }    

    //code, final price

    cout<< endl;
    cout<< "AI TRAVEL & TOURS" << endl;
    cout<< setw(30) << setfill('*');
    cout<< "\nPackage A: " << a << endl;
    cout<< "Package B: " << b << endl;
    cout<< "Package C: " << c << endl;
    cout<< "Total Sales: RM" << total_sales;

    


    return 0;


}
