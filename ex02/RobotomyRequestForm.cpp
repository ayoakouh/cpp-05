#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 45, 72)
{
    target = "default";
}
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm("RobotomyRequestForm", 45, 72)
{
    target = other.target;
    std::cout<<"RobotomyRequestForm: copy constructor is called!\n";
}

RobotomyRequestForm& RobotomyRequestForm::operator(const RobotomyRequestForm& other)
{
    if(this != &other)
    {
        target = other.target;
    }
    std::cout<<"RobotomyRequestForm: copy assignment is called!\n";
    return *this;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string target) : AForm("RobotomyRequestForm", 45, 72)
{
    _target = target;
    std::cout<< "RobotomyRequestForm: constructor is called !\n";
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout<< "RobotomyRequestForm: Destructor is called!\n";
}

void ShrubberyCreationForm::Execute(const Bureaucrat& executor) const
{
    if(!getIsSign())
        throw this->CheckExeption();
    if(getGrade() > getGTexe())
        throw this->GradeTooLowException();
    else
    {
        if(rand() % 2 == 0)
            std::cout<< target << " was robotomized successfully\n";
        else
            std::cout << "the robot has been failed";
    }
}