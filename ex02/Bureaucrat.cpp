#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : _name("Default")
{
    _Grad = 150;
    std::cout<< "Bureaucrat: Default constructor is called !\n";
}

Bureaucrat::Bureaucrat(int Grad, const std::string name) : 
    _name(name), _Grad(Grad)
{
    if(_Grad < 1)
        throw GradeTooHighException();
    if(_Grad > 150)
        throw GradeTooLowException();
    std::cout<< "Bureaucrat: constructor is called !\n";
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : 
    _name(other._name), _Grad(other._Grad)
{
    std::cout<< "Bureaucrat: copy constructor is called !\n";
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
    if(this != &other)
    {
        _Grad = other._Grad;
    }
    std::cout<< "Bureaucrat: copy assignment is called !\n";
    return *this;
}

int Bureaucrat::getGrade() const
{
    return _Grad;
}

std::string Bureaucrat::getName() const
{
    return _name;
}

void Bureaucrat::ForIncrement()
{
    if(_Grad <= 1)
        throw GradeTooHighException();
    else
        _Grad--;
}

void Bureaucrat::ForDecrement()
{
    if(_Grad >= 150)
        throw GradeTooLowException();
    else
        _Grad++;
}

Bureaucrat::~Bureaucrat()
{
    std::cout<<"Bureaucrat: Destructor is called!\n";
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj)
{
    os << obj.getName() << " , bureaucrat grade "<< obj.getGrade();
    return os;
}
const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grad is too High !";
}
const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grad is too low !";
}

void Bureaucrat::signForm(AForm& form) 
{
    try
    {
        form.beSigned(*this);
        std::cout<<this->getName() << " signed " <<
            form.getName()<<std::endl;
    }
    catch(const std::exception& e)
    {
        std::cout<<this->getName() << " couldn’t sign " <<
        form.getName() << " because " << e.what()
            <<std::endl;
        throw ;
    }
}


void Bureaucrat::executeForm(AForm const& form) const
{
    try
    {
        form.Execute(*this);
        std::cout << this->getName() << " executed " << form.getName()<<std::endl;
    }
    catch(const std::exception& e) 
    {
        std::cout<< this->getName()<< " couldn’t execute " << form.getName()
            << " because " << e.what() << std::endl;
            throw ;
    }
}