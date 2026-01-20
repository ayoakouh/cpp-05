#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main()
{
    try
    {
        Bureaucrat alice(150, "alice");      // high rank
        Bureaucrat bob(20, "bob");         // low rank

        Form taxForm("TaxForm", 50, 25);

        std::cout << "---- Signing attempts ----" << std::endl;

        bob.signForm(taxForm);    // should fail
        alice.signForm(taxForm);  // should succeed

        std::cout << "---- Final state ----" << std::endl;
        std::cout << taxForm << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
