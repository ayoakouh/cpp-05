#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat ayoub(150, "ayo");
        Bureaucrat ayoakouh(20, "akouh");
        Form taxForm("taxform", 50 , 25);
        std::cout<< "---------------------\n";
        ayoub.signForm(taxForm);
        ayoakouh.signForm(taxForm);
    }
    catch (std::exception& e)
    {
        std::cout<< "Exception: " << e.what() <<std::endl;
    }
    return 0;
}
