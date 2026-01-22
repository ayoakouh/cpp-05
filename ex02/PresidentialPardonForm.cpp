#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5)
{
    target = "default";
}
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm("PresidentialPardonForm", 25, 5)
{
    target = other.target;
    std::cout<<"PresidentialPardonForm: copy constructor is called!\n";
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
    if(this != &other)
    {
        target = other.target;
    }
    std::cout<<"PresidentialPardonForm: copy assignment is called!\n";
    return *this;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string target) : AForm("PresidentialPardonForm", 25, 5)
{
    this->target = target;
    std::cout<< "PresidentialPardonForm: constructor is called !\n";
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout<< "PresidentialPardonForm: Destructor is called!\n";
}

void PresidentialPardonForm::Execute(const Bureaucrat& executor) const
{
    if(!getIsSign())
        throw NotSignedException();
    if(executor.getGrade() > getGTexe())
        throw GradeTooLowException();
    else
        std::cout << target << " has been pardoned by Zaphod Beeblebrox " <<std::endl;
}