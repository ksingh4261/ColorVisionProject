# Color Palette Checker

## Description

**version 1.0**

This program allows users to select two colors from a palette and checks whether the colors may be difficult to distinguish for people with color blindness.

## version 2.0 Updates

Version 2.0 improves the Color Palette Checker by adding a history of the user's color checks. The program now uses a vector to store the results of each color combination checked by the user.

The program also uses multiple functions to organize the code. Functions are used to get the color names, determine whether a color combination may be difficult to distinguish, add results to the history, display the history, and save the results.

A `for` loop displays all of the color-checking results after the user finishes using the program. This improves the iteration used in the project.

Version 2.0 also adds file output using `fstream`. The color-checking history is saved to a file named `color_history.txt`.

The program now provides an additional accessibility suggestion by recommending the use of labels and patterns along with colors. This helps users avoid relying only on color to communicate information.

## Developer

Karan Singh

## Example

To run the program, give the following commands:

```text
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```text
Color Palette Checker
1. Red
2. Green
3. Blue
4. Yellow
Choose your first color: 1
Choose your second color: 2
Red and Green may be difficult to distinguish for some people with color blindness. Try using Blue and Yellow or add labels and patterns.
Would you like to check another pair? (yes/no): no

Color Check History:
1. Red and Green may be difficult to distinguish for some people with color blindness. Try using Blue and Yellow or add labels and patterns.
Results were saved to color_history.txt
```
## Version 3.0 Updates

Version 3.0 improves the Color Palette Checker by introducing a `ColorPaletteChecker` class. The class organizes the program's data and functions using object-oriented programming.

The color palette now includes eight colors: Red, Green, Blue, Yellow, Orange, Purple, Brown, and Gray. The program also provides more detailed warnings for color combinations that may be difficult to distinguish for people with different types of color vision deficiency.

The program now validates the user's yes/no response, allowing only valid answers before continuing or exiting.

File input and output have also been improved. The program loads previously saved color-checking results from `color_history.txt` and saves new results to the same file.

These updates improve the program's organization, usability, and accessibility. 
