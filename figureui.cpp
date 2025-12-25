#include "figureui.h"
#include "figure.h"

#include <iostream>
#include <vector>
#include <sstream>
#include <string>

int FigureUI::run()
{
    std::cout << "Enter figure parameters: " << std::endl;

    std::string line;
    if (!std::getline(std::cin >> std::ws, line))
    {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    std::stringstream ss(line);
    std::vector<double> params;
    double value;

    while (ss >> value)
        params.push_back(value);

    if (params.size() < 1 || params.size() > 4)
    {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    Figure<double> fig(params);
    std::cout << std::endl;
    std::cout << fig;

    return 0;
}
