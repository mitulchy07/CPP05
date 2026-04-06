/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hchowdhu <hchowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 22:24:35 by hchowdhu          #+#    #+#             */
/*   Updated: 2026/04/06 22:24:37 by hchowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

static void printTitle(const std::string& title) {
    std::cout << "\n=== " << title << " ===" << std::endl;
}

int main() {
    printTitle("Construction and Printing");
    try {
        Bureaucrat manager("Manager", 20);
        Form budget("BudgetApproval", 30, 10);
        std::cout << manager << std::endl;
        std::cout << budget << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    printTitle("Successful Signature");
    try {
        Bureaucrat ceo("CEO", 1);
        Form merger("MergerForm", 5, 5);
        ceo.signForm(merger);
        std::cout << merger << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    printTitle("Failed Signature");
    try {
        Bureaucrat junior("Junior", 100);
        Form topSecret("TopSecret", 25, 25);
        junior.signForm(topSecret);
        std::cout << topSecret << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    printTitle("Invalid Form Grades");
    try {
        Form invalid("Impossible", 0, 151);
        std::cout << invalid << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}