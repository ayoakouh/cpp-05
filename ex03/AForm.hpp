#ifndef AFORM_HPP
#define AFORM_HPP


#include<iostream> 
#include "Bureaucrat.hpp"

class Bureaucrat;
class AForm{
    private : 
        const std::string _name;
        bool IsSign;
        const int GradTsign;
        const int GradTexe;
        // const std::string _target;
    public : 
        AForm();
        AForm(std::string name, int GradTexe, int GradTsign);
        AForm(const AForm& other);
        AForm& operator=(const AForm& other);
        virtual ~AForm();

        class GradeTooHighException  : public std::exception {
            const char* what() const throw();
        };

        class GradeTooLowException  : public std::exception {
            const char* what() const throw();
        };

        class NotSignedException : public std::exception {
            const char* what() const throw();
        };

        const std::string getName() const;
        bool getIsSign() const ;
        int getGTsign() const;
        int getGTexe() const;

        void beSigned(Bureaucrat& a);
        virtual void Execute(const Bureaucrat& executor) const  = 0;
};


std::ostream& operator<<(std::ostream& os, const AForm& obj);


#endif