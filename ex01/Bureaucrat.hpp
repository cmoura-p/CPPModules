#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat {
    private:
        const std::string _name;
        int _grade;

    public:
        Bureaucrat();
        Bureaucrat(std::string const& newName, int newGrade);
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat &operator=(const Bureaucrat &rhs);
        ~Bureaucrat();

//        std::string getName() const;
//        int getGrade();

        std::string const&	getName(void) const;
        int					getGrade(void) const;

        void increment(void);
        void decrement(void);

        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class InvalidCopyAssignmentException : public std::exception            {
            public:
                virtual const char* what() const throw();
        };
};
std::ostream& operator<<(std::ostream& os, Bureaucrat const& bur);

#endif


//Nao quero respostas que me deixem sem pensar, 
//quero ser desafiada, quero alternativas pra que 
//possa pensar e discutir o resultado