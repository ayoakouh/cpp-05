#ifndef SHRUBBERYCEATIONFORM_HPP
#define SHRUBBERYCEATIONFORM_HPP
#include <fstream>
#include<iostream>
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm{
    private :
        std::string target;
    public :
        ShrubberyCreationForm();
        ShrubberyCreationForm(const ShrubberyCreationForm& other);
        ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other);
        ShrubberyCreationForm(const std::string target);
        ~ShrubberyCreationForm();
        void Execute(const Bureaucrat& executor) const;
};





#endif