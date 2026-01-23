#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"
#include <iostream>

int main()
{
    try {
    std::cout << "========== CREATE BUREAUCRATS ==========" << std::endl;
    Bureaucrat boss(1, "Boss");
    Bureaucrat mid(70, "Mid");
    Bureaucrat low(150, "Low");

    std::cout << "\n========== CREATE FORMS ==========" << std::endl;
    ShrubberyCreationForm shrub("home");
    RobotomyRequestForm robo("Bender");
    PresidentialPardonForm pardon("Arthur Dent");

    std::cout << "\n========== EXECUTE NOT SIGNED ==========" << std::endl;
    boss.signForm(shrub);
    boss.executeForm(shrub);

    std::cout << "\n========== SIGN & EXECUTE (SUCCESS) ==========" << std::endl;
    boss.signForm(shrub);
    boss.executeForm(shrub);

    std::cout << "\n========== GRADE TOO LOW ==========" << std::endl;
    low.signForm(robo);
    low.executeForm(robo);

    std::cout << "\n========== SIGN OK / EXEC FAIL ==========" << std::endl;
    boss.signForm(robo);
    mid.executeForm(robo);

    std::cout << "\n========== FULL SUCCESS ==========" << std::endl;
    boss.executeForm(robo);
    boss.signForm(pardon);
    boss.executeForm(pardon);

    }
    catch (std::exception& e)
    {
        std::cout << "Exption: " << e.what() << std::endl;
    }
    std::cout << "\n========== END TEST ==========" << std::endl;
    return 0;
}

