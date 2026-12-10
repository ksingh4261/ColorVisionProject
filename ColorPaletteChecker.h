#ifndef COLORPALETTECHECKER_H_
#define COLORPALETTECHECKER_H_

#include <string>
#include <vector>

class ColorPaletteChecker
{
private:
    int firstColor;
    int secondColor;
    std::vector<std::string> history;

    std::string getColorName(int color) const;
    bool isColorblindRisk(int color1, int color2) const;
    std::string getRiskDescription(int color1, int color2) const;
    void addToHistory(const std::string& result);

public:
    ColorPaletteChecker();

    void setColors(int first, int second);
    std::string compareColors();
    void displayHistory() const;
    bool loadHistory(const std::string& filename);
    bool saveHistory(const std::string& filename) const;
};

#endif
