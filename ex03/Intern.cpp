/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hchowdhu <hchowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 22:26:06 by hchowdhu          #+#    #+#             */
/*   Updated: 2026/04/06 22:26:09 by hchowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

namespace {

AForm* createShrubbery(const std::string& target) {
    return new ShrubberyCreationForm(target);
}

AForm* createRobotomy(const std::string& target) {
    return new RobotomyRequestForm(target);
}

AForm* createPardon(const std::string& target) {
    return new PresidentialPardonForm(target);
}

}

Intern::Intern() {}

Intern::Intern(const Intern& other) {
    (void)other;
}

Intern& Intern::operator=(const Intern& other) {
    (void)other;
    return *this;
}

Intern::~Intern() {}

AForm* Intern::makeForm(const std::string& formName,
                        const std::string& target) const {
    const std::string formNames[3] = {"shrubbery creation",
                                      "robotomy request",
                                      "presidential pardon"};
    AForm* (*factories[3])(const std::string&) = {
        createShrubbery, createRobotomy, createPardon};

    for (int i = 0; i < 3; ++i) {
        if (formName == formNames[i]) {
            std::cout << "Intern creates " << formName << std::endl;
            return factories[i](target);
        }
    }

    throw FormNotFoundException();
}

const char* Intern::FormNotFoundException::what() const throw() {
    return "Requested form does not exist";
}