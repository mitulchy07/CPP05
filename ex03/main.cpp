/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hchowdhu <hchowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 22:26:17 by hchowdhu          #+#    #+#             */
/*   Updated: 2026/04/06 22:26:19 by hchowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

#include <cstdlib>
#include <ctime>

static void printTitle(const std::string& title) {
    std::cout << "\n=== " << title << " ===" << std::endl;
}

int main() {
    std::srand(std::time(0));

    Intern someRandomIntern;
    Bureaucrat chief("Chief", 1);

    printTitle("Valid form creation and execution");
    try {
        AForm* form = someRandomIntern.makeForm("robotomy request", "Marvin");
        chief.signForm(*form);
        chief.executeForm(*form);
        delete form;
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    printTitle("Unknown form request");
    try {
        AForm* form = someRandomIntern.makeForm("tax reduction", "Earth");
        delete form;
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}