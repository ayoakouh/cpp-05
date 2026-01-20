#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137)
{
    target = "default";
}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm("ShrubberyCreationForm", 145, 137)
{
    target = other.target;
    std::cout<<"ShrubberyCreationForm: copy constructor is called!\n";
}

ShrubberyCreationForm& ShrubberyCreationForm::operator(const ShrubberyCreationForm& other)
{
    if(this != &other)
    {
        target = other.target;
    }
    std::cout<<"ShrubberyCreationForm: copy assignment is called!\n";
    return *this;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target) : AForm("ShrubberyCreationForm", 145, 137)
{
    this->target = target;
    std::cout<< "ShrubberyCreationForm: constructor is called !\n";
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout<< "ShrubberyCreationForm: Destructor is called!\n";
}

const char* CheckExeption::what() const throw()
{
    return "error of grad excuture";
}

void ShrubberyCreationForm::Execute(const Bureaucrat& executor) const
{
    if(!getIsSign())
        throw this->CheckExeption();
    if(getGrade() > getGTexe())
        throw this->GradeTooLowException();
    else
    {
        std::string FileName = target + "_shrubbery";
        std::ofstream file(FileName.c_str());
        if(!file.is_open())
            throw std::runtime_error("Failed to open File;");
        file << "              _{\\ _{\\{\\/}/}/}__" << std::endl;
        file << "             {/{/\\}{/{/\\}(\\}{/\\} _" << std::endl;
        file << "            {/{/\\}{/{/\\}(_)\\}{/{/\\}  _" << std::endl;
        file << "         {\\{/(/\\}\\}{/{/\\}\\}{/){/\\}\\} /\\}" << std::endl;
        file << "        {/{/(_)/}{\\{/)}\\}{\\(_){/}/}/}/}" << std::endl;
        file << "       _{\\{/{/{\\{/{/(_)/}/}/}{\\(/}/}/}" << std::endl;
        file << "      {/{/{\\{\\{(/}{\\{\\/}/}{\\}(_){\\/}\\}" << std::endl;
        file << "      _{\\{/{\\{/(_)\\}/}{/{/{/\\}\\})\\}{/\\}" << std::endl;
        file << "     {/{/{\\{\\(/}{/{\\{\\{\\/})/}{\\(_)/}/}\\}" << std::endl;
        file << "      {\\{\\/}(_){\\{\\{\\/}/}(_){\\/}{\\/}/})/}" << std::endl;
        file << "       {/{\\{\\/}{/{\\{\\{\\/}/}{\\{\\/}/}\\}(_)" << std::endl;
        file << "      {/{\\{\\/}{/){\\{\\{\\/}/}{\\{(/}/}\\}/}" << std::endl;
        file << "       {/{\\{\\/}(_){\\{\\{(/}/}{\\(_)/}/}\\}" << std::endl;
        file << "         {/({/{\\{/{\\{\\/}(_){\\/}/}\\}/}(\\}" << std::endl;
        file << "          (_){/{\\/}{\\{\\/}/}{\\{\\)/}/}(_)" << std::endl;
        file << "            {/{/{\\{\\/}{/{\\{\\{(_)/}" << std::endl;
        file << "             {/{\\{\\{\\/}/}{\\{\\\\}/}" << std::endl;
        file << "              {){/ {\\/}{\\/} \\}\\}" << std::endl;
        file << "              (_)  \\.-'.-/" << std::endl;
    }
    // file.close();
}