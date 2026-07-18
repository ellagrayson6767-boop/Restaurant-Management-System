#include <windows.h>
#include <iostream>
#include <iomanip>
#include<string>

using namespace std;

string food[6] = {"Burger", "Pizza", "Biryani", "Shawarma", "Fries", "Cold Drink"};
int price[6] = {500, 1200, 350, 250, 200, 100};
int qty[6] = {0};

string customerName;

void color(int c)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void pauseScreen()
{
    cout << "\n\nPress Enter to Continue...";
    cin.ignore();
    cin.get();
    system("cls");
}

void heading()
{
    color(11);
    cout << "=============================================\n";
    cout << "      RESTAURANT MANAGEMENT SYSTEM\n";
    cout << "=============================================\n";
    color(15);
}

void showMenu()
{
    system("cls");
    heading();

    color(14);
    cout << left << setw(5) << "No"
         << setw(20) << "Item"
         << setw(10) << "Price\n";

    cout << "---------------------------------------------\n";

    color(15);

    for(int i=0;i<6;i++)
    {
        cout << left
             << setw(5) << i+1
             << setw(20) << food[i]
             << "Rs " << price[i] << endl;
    }

    pauseScreen();
}

void placeOrder()
{
    system("cls");
    heading();

    cout<<"Customer Name : ";
    cin.ignore();
    getline(cin,customerName);

    int choice, quantity;

    while(true)
    {
        system("cls");
        heading();

        cout<<"Customer : "<<customerName<<endl<<endl;

        for(int i=0;i<6;i++)
        {
            cout<<i+1<<". "
                <<setw(15)<<left<<food[i]
                <<" Rs "<<price[i]<<endl;
        }

        cout<<"\n0. Finish Order";

        cout<<"\n\nEnter Item Number : ";
        cin>>choice;

        if(choice==0)
            break;

        if(choice<1 || choice>6)
        {
            color(12);
            cout<<"\nInvalid Choice!";
            Sleep(1000);
            continue;
        }

        cout<<"Enter Quantity : ";
        cin>>quantity;

        qty[choice-1]+=quantity;

        color(10);
        cout<<"\nItem Added Successfully!";
        Sleep(1000);
    }

    pauseScreen();
}
void generateBill()
{
    system("cls");
    heading();

    color(14);
    cout << "Customer : " << customerName << "\n\n";

    cout << left << setw(18) << "Item"
         << setw(8) << "Qty"
         << setw(10) << "Price"
         << setw(10) << "Total" << endl;

    cout << "----------------------------------------------\n";

    int grandTotal = 0;

    color(15);

    for(int i = 0; i < 6; i++)
    {
        if(qty[i] > 0)
        {
            int total = qty[i] * price[i];

            cout << left
                 << setw(18) << food[i]
                 << setw(8) << qty[i]
                 << setw(10) << price[i]
                 << setw(10) << total << endl;

            grandTotal += total;
        }
    }

    cout << "----------------------------------------------\n";

    color(10);
    cout << "Grand Total : Rs " << grandTotal << endl;

    color(11);
    cout << "\nThank You For Visiting Our Restaurant!\n";

    pauseScreen();
}

void adminPanel()
{
    system("cls");
    heading();

    color(13);
    cout << "ADMIN PANEL\n";
    cout << "----------------------------\n";

    color(15);

    for(int i = 0; i < 6; i++)
    {
        cout << i + 1 << ". "
             << setw(15) << left << food[i]
             << "Rs " << price[i] << endl;
    }

    pauseScreen();
}

int main()
{
    int option;

    do
    {
        system("cls");

        heading();

        color(14);

        cout << "1. View Menu\n";
        cout << "2. Place Order\n";
        cout << "3. Generate Bill\n";
        cout << "4. Admin Panel\n";
        cout << "5. Exit\n";

        color(15);

        cout << "\nEnter Your Choice : ";
        cin >> option;

        switch(option)
        {
        case 1:
            showMenu();
            break;

        case 2:
            placeOrder();
            break;

        case 3:
            generateBill();
            break;

        case 4:
            adminPanel();
            break;

        case 5:
            system("cls");
            color(10);

            cout << "=====================================\n";
            cout << "   THANK YOU FOR VISITING\n";
            cout << "      FOOD CORNER\n";
            cout << "=====================================\n";

            color(15);
            break;

        default:
            color(12);
            cout << "\nInvalid Choice!";
            Sleep(1000);
        }

    } while(option != 5);

    return 0;
}
