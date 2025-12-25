#ifndef FIGURE_H
#define FIGURE_H

#include <iostream>
#include <vector>
#include <string>
#include <cmath>

extern const double PI;

template<typename T>
class Figure
{
private:
    std::vector<T> params;
    std::string name;

public:
    explicit Figure(const std::vector<T>& p)
        : params(p)
    {
        int count = static_cast<int>(params.size());

        if (count == 1) name = "Circle";
        else if (count == 2) name = "Rectangle";
        else if (count == 3) name = "Triangle";
        else if (count == 4) name = "Quadrilateral";
        else name = "Unknown";
    }

    double calcPerimeter() const
    {
        double result = 0;
        int count = static_cast<int>(params.size());

        if (count == 1)
            result = 2 * PI * params[0];
        else
            for (int i = 0; i < count; ++i)
                result += params[i];

        return result;
    }

    double calcSquare() const
    {
        double result = 0;
        double p = calcPerimeter() / 2;
        int count = static_cast<int>(params.size());

        if (count == 1)
            result = PI * params[0] * params[0];
        else if (count == 2)
            result = params[0] * params[1];
        else if (count == 3)
        {
            result = p * (p - params[0]) * (p - params[1]) * (p - params[2]);
            result = std::sqrt(result);
        }
        else if (count == 4)
        {
            result = (p - params[0]) * (p - params[1]) * (p - params[2]) * (p - params[3]);
            result = std::sqrt(result);
        }

        return result;
    }

    template<typename U>
    friend std::ostream& operator<<(std::ostream& out, const Figure<U>& fig);
};

template<typename T>
std::ostream& operator<<(std::ostream& out, const Figure<T>& fig)
{
    out << "Figure type: " << fig.name << std::endl;
    out << "Perimeter: " << fig.calcPerimeter() << std::endl;
    out << "Square: " << fig.calcSquare() << std::endl;
    out << "Parameters: ";
    for (int i = 0; i < static_cast<int>(fig.params.size()); ++i)
    {
        out << fig.params[i];
        if (i < static_cast<int>(fig.params.size()) - 1)
            out << ", ";
    }
    out << std::endl;
    return out;
}

#endif
