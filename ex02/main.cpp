#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"

int main()
{
    try{
        Bureaucrat ayoub(155, "ayoub");
        Bureaucrat ayoakouh(70, "ayoakouh");
        Bureaucrat low(150, "Low");

        ShrubberyCreationForm Shrubbery("home");
        RobotomyRequestForm Robo("ROBO");
        PresidentialPardonForm Pardon("pardon");

        std::cout << "--------EXECUTE NOT SIGNED !-----------" << std::endl;
        try{
            ayoub.executeForm(Shrubbery);
        }
        catch(std::exception& e)
        {
            std::cout << "Expected Error: " << e.what() << std::endl;
        }

        std::cout << "-------SIGN && EXCUTE (SUCCESS)-----------"<<std::endl;
        try{
            ayoub.signForm(Shrubbery);
            ayoub.executeForm(Shrubbery);
        }
        catch(std::exception& e)
        {
            std::cout<< "unexpected Error: " << e.what()<<std::endl;
        }

        std::cout<< "-------------Grade TOO low-----------------------"<<std::endl;
        try{
            low.signForm(Robo);
            low.executeForm(Robo);
        }
        catch(std::exception& e)
        {
            std::cout<<"Expected Error: " <<e.what() << std::endl;
        }

        std::cout<<"----------- SIGN OK / EXEC FAIL ! --------------"<<std::endl;
        try{
            ayoub.signForm(Robo);
            ayoakouh.executeForm(Robo);
        }
        catch (std::exception& e)
        {
            std::cout<<"Excepcted Error: " << e.what() <<std::endl;
        }
        std::cout << "--------------FULL SUCCESS-----------------" <<std::endl;
        try {
            ayoub.signForm(Robo);
            ayoub.executeForm(Robo);
            ayoub.signForm(Pardon);
            ayoub.executeForm(Pardon);
        }
        catch(std::exception& e){
            std::cout << " Unexpected Error: " << e.what() << std::endl;
        }
    }
    catch(std::exception& e){
        std::cout << " Unexpected Error: " << e.what() << std::endl;
    }
        std::cout<< "------------------END TEST-------------------" <<std::endl;
        return 0;
}   