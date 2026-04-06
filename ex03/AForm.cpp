/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hchowdhu <hchowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 22:25:45 by hchowdhu          #+#    #+#             */
/*   Updated: 2026/04/06 22:25:47 by hchowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm()
        : _name("DefaultForm"), _isSigned(false), _gradeToSign(150),
            _gradeToExecute(150) {}

AForm::AForm(const std::string& name, int gradeToSign, int gradeToExecute)
        : _name(name), _isSigned(false), _gradeToSign(gradeToSign),
            _gradeToExecute(gradeToExecute) {
    if (_gradeToSign < 1 || _gradeToExecute < 1)
        throw GradeTooHighException();
    if (_gradeToSign > 150 || _gradeToExecute > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm& other)
        : _name(other._name), _isSigned(other._isSigned),
            _gradeToSign(other._gradeToSign),
            _gradeToExecute(other._gradeToExecute) {}

AForm& AForm::operator=(const AForm& other) {
    if (this != &other)
        this->_isSigned = other._isSigned;
    return *this;
}

AForm::~AForm() {}

const std::string& AForm::getName() const {
    return _name;
}

bool AForm::getIsSigned() const {
    return _isSigned;
}

int AForm::getGradeToSign() const {
    return _gradeToSign;
}

int AForm::getGradeToExecute() const {
    return _gradeToExecute;
}

void AForm::beSigned(const Bureaucrat& bureaucrat) {
    if (bureaucrat.getGrade() > _gradeToSign)
        throw GradeTooLowException();
    _isSigned = true;
}

void AForm::validateExecution(const Bureaucrat& executor) const {
    if (!_isSigned)
        throw FormNotSignedException();
    if (executor.getGrade() > _gradeToExecute)
        throw GradeTooLowException();
}

const char* AForm::GradeTooHighException::what() const throw() {
    return "AForm grade is too high";
}

const char* AForm::GradeTooLowException::what() const throw() {
    return "AForm grade is too low";
}

const char* AForm::FormNotSignedException::what() const throw() {
    return "AForm is not signed";
}

std::ostream& operator<<(std::ostream& out, const AForm& form) {
    out << "AForm '" << form.getName() << "' [signed=";
    out << (form.getIsSigned() ? "yes" : "no");
    out << ", gradeToSign=";
    out << form.getGradeToSign();
    out << ", gradeToExecute=";
    out << form.getGradeToExecute();
    out << "]";
    return out;
}