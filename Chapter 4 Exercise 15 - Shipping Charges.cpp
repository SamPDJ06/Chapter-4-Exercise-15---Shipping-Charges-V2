/* Program File Name: Chapter 4 Exercise 15 (Extra Credit) - Shipping Charges
   Programmer: Samuel DesJardins
   Date: September 2025
   Requirements:
   Write a program that asks for the weight of the package and the distance it is to be shipped, and then displays the charges.
   Input Validation: Do not accept values of 0 or less for the weight of the package. 
   Do not accept weights of more than 20 kg (this is the maximum weight the company will ship). 
   Do not accept distances of less than 10 miles or more than 3,000 miles. 
   These are the company’s minimum and maximum shipping distances.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    const int Weight_Min = 0,
              Weight_Max = 20,
              Distance_Min = 10,
              Distance_Max = 3000;

    float Package_Weight,
          Distance,
          Total_Charges;

    cout << "\nWhat is the wieght (kg) of the package? ";
    cin >> Package_Weight;

    if (Package_Weight <= Weight_Min ||
        Package_Weight > Weight_Max)
    {
        cout << "\nWe're sorry, package weight must be\n"
             << " more than 0kg and less than 20kg.\n"
             << "Rerun the program and try again.\n"
             << endl;
    }
    else
    {
        cout << "\nDistance? ";
        cin >> Distance;

        if (Distance < Distance_Min ||
            Distance > Distance_Max)
        {
            cout << "nWe're sorry, the distance must be\n"
                 << "Rerun the program and try again.\n"
                 << endl;
        }
        else
        { 
            if (Package_Weight <= 2)
                Total_Charges = (Distance / 500) * 1.10;
           
            else if (Package_Weight > 2 && 
                    Package_Weight <= 6)
                Total_Charges = (Distance / 500) * 2.20;
            else if (Package_Weight > 6 && 
                    Package_Weight <= 10)
                Total_Charges = (Distance / 500) * 3.70;
            else if (Package_Weight > 10 && 
                    Package_Weight <= 20)
                Total_Charges = (Distance / 500) * 4.80;

            cout << setprecision(2) << fixed
                 << "Total charges are $"
                 << Total_Charges
                 << "n\For a distance of "
                 << Distance
                 << " miles\nand a total weight of "
                 << Package_Weight
                 << "kg.\n"
                 << endl;
        }
    }

    return 0;
}


