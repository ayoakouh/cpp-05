#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP


#include "AForm.hpp"



class PresidentialPardonForm : public AForm{
    private :
        std::string target;
    public : 
        PresidentialPardonForm();
        PresidentialPardonForm(const PresidentialPardonForm& other);
        PresidentialPardonForm& operator=(const PresidentialPardonForm& other);
        PresidentialPardonForm(const std::string target);
        ~PresidentialPardonForm();
        void Execute(const Bureaucrat& executor) const;
};



#endif