#include <iostream>
#include <cstdlib>
#include <ctime>

#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    std::srand(std::time(NULL));

    try
    {
        std::cout << "========== CREATE BUREAUCRATS ==========" << std::endl;
        Bureaucrat boss(1, "Boss");
        Bureaucrat mid(70, "Mid");
        Bureaucrat low(150, "Low");

        std::cout << "\n========== CREATE INTERN ==========" << std::endl;
        Intern someRandomIntern;

        std::cout << "\n========== INTERN CREATE FORMS ==========" << std::endl;
        AForm* shrub = someRandomIntern.makeForm("ShrubddberyCreationForm", "Home");
        i
        AForm* robo  = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm* pardon = someRandomIntern.makeForm("presidential pardon", "Arthur Dent");

        std::cout << "\n========== SIGN & EXECUTE FORMS ==========" << std::endl;
        boss.signForm(*shrub);
        boss.executeForm(*shrub);
        // boss.signForm(*robo);
        // boss.executeForm(*robo);
        boss.signForm(*pardon);
        boss.executeForm(*pardon);

        std::cout << "\n========== INTERN CREATE UNKNOWN FORM ==========" << std::endl;
        AForm* unknown = someRandomIntern.makeForm("unknown form", "Target");
        (void)unknown; // just to avoid unused variable warning

        // Clean up dynamically allocated forms
        delete shrub;
        delete robo;
        delete pardon;
        delete unknown; // safe even if it's nullptr
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n========== END TEST ==========" << std::endl;
    return 0;
}
