#include <iostream>
using namespace std;

int main()
{
int color1;
int color2;
string again;
do
{
cout << "Color Palette Checker" << endl;
cout << "1. Red" << endl;
cout << "2. Green" << endl;
cout << "3. Blue" << endl;
cout << "4. Yellow" << endl;
cout << "Choose your first color: ";
cin >> color1;
cout << "Choose your second color: ";
cin >> color2;

if (color1 == color2)
{
    cout << "You selected the same color twice." << endl;
}
else if ((color1 == 1 && color2 == 2) || (color1 == 2 && color2 == 1))
{
    cout << "Red and green may be difficult to distinguish for some people with color blindness." << endl;
}
else
{
    cout << "These colors may be easier to distinguish." << endl;
}
switch (color1)
{
    case 1:
        cout << "Your first color was Red." << endl;
        break;
    case 2:
        cout << "Your first color was Green." << endl;
        break;
    case 3:
        cout << "Your first color was Blue." << endl;
        break;
    case 4:
        cout << "Your first color was Yellow." << endl;
        break;
    default:
        cout << "Invalid color choice." << endl;
}
cout << "Would you like to check another pair? (yes/no): ";
cin >> again;

} while (again == "yes");
  return 0;
}