#include "Bureaucrat.hpp"

int main()
{
    try {
        Bureaucrat a(150, "ayoub")l;.
        std::cout << a << std::endl;
        a.ForIncrement();
        a.ForDecrement();
        a.ForDecrement();
        std::cout << a << std::endl;
    }


    catch (const std::exception& e)
    {
        std::cout << e.what()<<std::endl;
    }
}