#include "AForm.hpp"

AForm::AForm() : _name("default"), IsSign(false), GradTsign(149), GradTexe(149) 
{
    std::cout<< "AForm: Default Constructor is called !\n";
};
AForm::AForm(std::string name, int GradTexe, int GradTsign) : _name(name), GradTsign(GradTsign), GradTexe(GradTexe)
{
    IsSign = false;
    std::cout<<"AForm: constructor is called !\n";
}

AForm::AForm(const AForm& other) : _name(other._name),GradTsign(other.GradTsign), GradTexe(other.GradTexe)
{
    IsSign = other.IsSign;
    std::cout<<"AForm: copy constructor is called 1\n";
}

AForm& AForm::operator=(const AForm& other)
{
    if(this != &other)
    {
        IsSign = other.IsSign;
    }
    return *this;
}
AForm::~AForm()
{
    std::cout<< "AForm: Destructor is called !\n";
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "Error High Grade !";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "Error low Grade !";
}
const char* AForm::NotSignedException::what() const throw()
{
    return "Aform is not signed !";
}

const std::string AForm::getName() const
{
    return _name;
}

bool AForm::getIsSign() const
{
    return IsSign;
}
int AForm::getGTsign() const
{
    return GradTsign;
}

int AForm::getGTexe() const
{
    return GradTexe;
}

std::ostream& operator<<(std::ostream& os, const AForm& obj)
{
    os << "Name: " << obj.getName() << " isSigned: " << obj.getIsSign() << " SignGrade: " << obj.getGTsign() << " ExecuteGrade: " << obj.getGTexe() << std::endl;
    return os;
}

void AForm::beSigned(Bureaucrat& a)
{
    std::cout<<">>>>>>>" <<GradTsign<<std::endl;
    if(a.getGrade() > GradTsign)
        throw GradeTooLowException();
    IsSign = true ;
}