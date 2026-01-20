#ifndef FORM_HPP
#define FORM_HPP


#include<iostream> 
#include "Bureaucrat.hpp"

class Bureaucrat;
class Form{
    private : 
        const std::string _name;
        bool IsSign;
        const int GradTsign;
        const int GradTexe;
    public : 
        Form();
        Form(std::string name, int GradTexe, int GradTsign);
        Form(const Form& other);
        Form& operator=(const Form& other);
        ~Form();

        class GradeTooHighException  : public std::exception {
            const char* what() const throw();
        };
        class GradeTooLowException  : public std::exception {
            const char* what() const throw();
        };

        const std::string getName() const;
        bool getIsSign() const ;
        int getGTsign() const;
        int getGTexe() const;

        void beSigned(Bureaucrat& a);
};


std::ostream& operator<<(std::ostream& os, const Form& obj);


#endif