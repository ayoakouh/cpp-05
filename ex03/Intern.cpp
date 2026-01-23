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
    int helper = -1;
    if(name == "PresidentialPardonForm")
        helper = 0;
    if(name == "RobotomyRequestForm")
        helper = 1;
    if(name == "ShrubberyCreationForm")
        helper = 2;
    switch (helper)
    {
        case 0:
            return new RobotomyRequestForm(target);
        case 1:
            return new PresidentialPardonForm(target);
        case 2:
            return new ShrubberyCreationForm(target);
        default:
            throw ErrorMesg();
    }
}