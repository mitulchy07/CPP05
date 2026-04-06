/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hchowdhu <hchowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 22:25:08 by hchowdhu          #+#    #+#             */
/*   Updated: 2026/04/06 22:25:11 by hchowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

#include <cstdlib>
#include <ctime>

static void printTitle(const std::string& title) {
    std::cout << "\n=== " << title << " ===" << std::endl;
}

int main() {
    std::srand(std::time(0));

    Bureaucrat intern("Intern", 150);
    Bureaucrat gardener("Gardener", 130);
    Bureaucrat engineer("Engineer", 40);
    Bureaucrat president("President", 1);

    ShrubberyCreationForm shrub("home");
    RobotomyRequestForm robot("Bender");
    PresidentialPardonForm pardon("Arthur Dent");

    printTitle("Try execute before signing");
    president.executeForm(shrub);

    printTitle("Shrubbery flow");
    gardener.signForm(shrub);
    gardener.executeForm(shrub);

    printTitle("Robotomy flow");
    engineer.signForm(robot);
    engineer.executeForm(robot);
    engineer.executeForm(robot);

    printTitle("Presidential flow");
    intern.signForm(pardon);
    president.signForm(pardon);
    engineer.executeForm(pardon);
    president.executeForm(pardon);

    return 0;
}