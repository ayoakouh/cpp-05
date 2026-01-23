#include "Form.hpp"

Form::Form() : _name("default"), IsSign(false), GradTsign(149), GradTexe(149)
{
    std::cout<< "Form: Default Constructor is called !\n";
};
Form::Form(std::string name, int GradTexe, int GradTsign) : _name(name), GradTsign(GradTsign), GradTexe(GradTexe)
{
    IsSign = false;
    std::cout<<"Form: constructor is called !\n";
}

Form::Form(const Form& other) : _name(other._name),GradTsign(other.GradTsign), GradTexe(other.GradTexe)
{
    IsSign = other.IsSign;
    std::cout<<"Form: copy constructor is called 1\n";
}

Form& Form::operator=(const Form& other)
{
    if(this != &other)
    {
        IsSign = other.IsSign;
    }
    return *this;
}
Form::~Form()
{
    std::cout<< "Form: Destructor is called !\n";
}

const char* Form::GradeTooHighException::what() const throw()
{
    return "Grad is too High !";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Grad is too low !";
}

const std::string Form::getName() const
{
    return _name;
}

bool Form::getIsSign() const
{
    return IsSign;
}
int Form::getGTsign() const
{
    return GradTsign;
}

int Form::getGTexe() const
{
    return GradTexe;
}

std::ostream& operator<<(std::ostream& os, const Form& obj)
{
    os << "Name: " << obj.getName() << " isSigned: " << obj.getIsSign() << " SignGrade: " << obj.getGTsign() << " ExecuteGrade: " << obj.getGTexe() << std::endl;
    return os;
}

void Form::beSigned(Bureaucrat& a)
{
    if(a.getGrade() > GradTsign)
        throw GradeTooLowException();
    IsSign = true ;
}