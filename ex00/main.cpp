/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hchowdhu <hchowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 22:23:54 by hchowdhu          #+#    #+#             */
/*   Updated: 2026/04/06 22:23:57 by hchowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

static void printTitle(const std::string& title) {
    std::cout << "\n=== " << title << " ===" << std::endl;
}

int main() {
    printTitle("Valid Bureaucrat");
    try {
        Bureaucrat alice("Alice", 42);
        std::cout << alice << std::endl;
        alice.incrementGrade();
        std::cout << "After increment: " << alice << std::endl;
        alice.decrementGrade();
        std::cout << "After decrement: " << alice << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    printTitle("Grade Too High on Construction");
    try {
        Bureaucrat boss("Boss", 0);
        std::cout << boss << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    printTitle("Grade Too Low on Construction");
    try {
        Bureaucrat intern("Intern", 151);
        std::cout << intern << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    printTitle("Increment at Top Boundary");
    try {
        Bureaucrat chief("Chief", 1);
        std::cout << chief << std::endl;
        chief.incrementGrade();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    printTitle("Decrement at Bottom Boundary");
    try {
        Bureaucrat temp("Temp", 150);
        std::cout << temp << std::endl;
        temp.decrementGrade();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}