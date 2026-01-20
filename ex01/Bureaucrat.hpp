#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP


#include <iostream>
#include <string>
#include <exception>
#include "Form.hpp"
class Form;

class Bureaucrat{
    private : 
        const std::string _name;
        int _Grad;
    public : 
        Bureaucrat();
        Bureaucrat(int Grad, std::string name);
        Bureaucrat(const Bureaucrat& other);
        Bureaucrat& operator=(const Bureaucrat& other);
        ~Bureaucrat();
        int getGrade() const;
        std::string getName() const;

        void ForIncrement();
        void ForDecrement();

        class GradeTooHighException : public std::exception
        {
            public : 
                const char* what() const throw();
            
        };

        class GradeTooLowException : public std::exception
        {
            public :
                const char* what() const throw();
        };
        void signForm(Form& form);
        void executeForm(AForm const & form) const;
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj);

#endif
