#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

// Function prototypes
string getColorName(int color);
bool isColorblindRisk(int color1, int color2);
void addToHistory(vector<string>& history, string result);
void displayHistory(const vector<string>& history);
void saveHistory(const vector<string>& history);

int main()
{
    int color1;
    int color2;
    string again;
    vector<string> history;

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

        string firstColor = getColorName(color1);
        string secondColor = getColorName(color2);
        string result;

        if (firstColor == "Invalid" || secondColor == "Invalid")
        {
            result = "Invalid color choice.";
        }
        else if (color1 == color2)
        {
            result = "You selected the same color twice.";
        }
        else if (isColorblindRisk(color1, color2))
        {
            result = firstColor + " and " + secondColor +
                     " may be difficult to distinguish for some people with color blindness. "
                     "Try using Blue and Yellow or add labels and patterns.";
        }
        else
        {
            result = firstColor + " and " + secondColor +
                     " may be easier to distinguish. "
                     "Labels and patterns can provide extra support.";
        }

        cout << result << endl;

        addToHistory(history, result);

        cout << "Would you like to check another pair? (yes/no): ";
        cin >> again;

        cout << endl;

    } while (again == "yes");

    displayHistory(history);
    saveHistory(history);

    return 0;
}

// Returns the name of a color
string getColorName(int color)
{
    switch (color)
    {
        case 1:
            return "Red";
        case 2:
            return "Green";
        case 3:
            return "Blue";
        case 4:
            return "Yellow";
        default:
            return "Invalid";
    }
}

// Returns true if the combination may be difficult
bool isColorblindRisk(int color1, int color2)
{
    return (color1 == 1 && color2 == 2) ||
           (color1 == 2 && color2 == 1);
}

// Adds a result to the vector using pass-by-reference
void addToHistory(vector<string>& history, string result)
{
    history.push_back(result);
}

// Displays all previous color checks
void displayHistory(const vector<string>& history)
{
    cout << "Color Check History:" << endl;

    int number = 1;

    for (const string& entry : history)
    {
        cout << number << ". " << entry << endl;
        number++;
    }
}

// Saves the history to a file
void saveHistory(const vector<string>& history)
{
    ofstream outputFile("color_history.txt");

    if (outputFile.is_open())
    {
        int number = 1;

        for (const string& entry : history)
        {
            outputFile << number << ". " << entry << endl;
            number++;
        }

        outputFile.close();

        cout << "Results were saved to color_history.txt" << endl;
    }
    else
    {
        cout << "Unable to save results to the file." << endl;
    }
}
