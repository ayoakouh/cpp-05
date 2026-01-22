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


AForm* Intern::makeForm(const std::string name, const std::string target)
{
    if(name == "PresidentialPardonForm")
        return new PresidentialPardonForm(target);
    if(name == "RobotomyRequestForm")
        return new RobotomyRequestForm(target);
    if(name == "ShrubberyCreationForm")
        return new ShrubberyCreationForm(target);
    else
        std::cout<< "name is not valide !" <<std::endl;
    return NULL;
}