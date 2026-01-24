#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

int main()
{ 

    AForm *form;
    AForm *FormTwo;
    // AForm *FormFailed;
    try {
        Intern intern;
        form = intern.makeForm("ShrubberyCreationForm", "ayo");
        FormTwo= intern.makeForm("RobotomyRequestForm", "ayoakouh");
        // FormFailed = intern.makeForm("AFailed", "ayoakouh");
        Bureaucrat ayo(45, "ayo");
        Bureaucrat ayoakouh(60, "ayoakouh");
        
        ayo.signForm(*form);
        ayo.executeForm(*form);


        ayoakouh.executeForm(*FormTwo);

        delete form;
        // delete FormFailed;
    }
    catch(std::exception& e)
    {
        std::cout << e.what();
        delete form;
        // delete FormFailed;
    }
}