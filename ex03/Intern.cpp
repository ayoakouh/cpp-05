#include "Intern.hpp"

Intern::Intern()
{
    std::cout<<"Intern: Default constructor is called !\n";
}

Intern::Intern(const Intern& other)
{
    *this = other;
    std::cout<<"Intern: copy constructor is called !\n";
}

Intern& Intern::operator=(const Intern& other)
{
    (void)other;
    std::cout<<"Intern: copy assignment is called !\n";
    return *this;
}

Intern::~Intern()
{
    std::cout<<"Intern: Destructor is called !\n";
}
const char *Intern::ErrorMesg::what() const throw()
{
    return "invalide Form";
}


AForm* Intern::makeForm(const std::string name, const std::string target)
{
    std::string Forms[3] = {
        "PresidentialPardonForm",
        "RobotomyRequestForm",
        "ShrubberyCreationForm"
    };
    int helper = -1;
    for(int  i = 0; i < 3; i++)
    {
        if(Forms[i] == name)
        {
            helper = i;
            break ;
        }
    }
    switch (helper)
    {
        case 0:
            return new PresidentialPardonForm(target);
        case 1:
            return new RobotomyRequestForm(target);
        case 2:
            return new ShrubberyCreationForm(target);
        default:
            throw ErrorMesg();
    }
}