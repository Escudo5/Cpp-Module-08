/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:13:32 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/28 16:00:02 by smarquez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <vector>
#include <list>

int main()
{
    std::cout << "=== TEST 1: Basic test from subject ===" << std::endl;
    try {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        
        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 2: addMult with vector ===" << std::endl;
    try {
        Span sp2 = Span(10);
        std::vector<int> vec;
        vec.push_back(1);
        vec.push_back(5);
        vec.push_back(10);
        vec.push_back(15);
        vec.push_back(20);
        
        sp2.addMult(vec.begin(), vec.end());
        std::cout << "Added " << vec.size() << " numbers with addMult" << std::endl;
        std::cout << "Shortest span: " << sp2.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp2.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 3: addMult with list ===" << std::endl;
    try {
        Span sp3 = Span(8);
        std::list<int> lst;
        for (int i = 0; i < 8; i++)
            lst.push_back(i * 10);
        
        sp3.addMult(lst.begin(), lst.end());
        std::cout << "Added " << lst.size() << " numbers with addMult (list)" << std::endl;
        std::cout << "Shortest span: " << sp3.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp3.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 4: Large amount of numbers (10000) ===" << std::endl;
    try {
        Span sp4 = Span(10000);
        std::vector<int> bigVec;
        for (int i = 0; i < 10000; i++)
            bigVec.push_back(i);
        
        sp4.addMult(bigVec.begin(), bigVec.end());
        std::cout << "Added 10000 numbers successfully" << std::endl;
        std::cout << "Shortest span: " << sp4.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp4.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 5: Combining addNumber and addMult ===" << std::endl;
    try {
        Span sp5 = Span(10);
        sp5.addNumber(100);
        sp5.addNumber(200);
        
        std::vector<int> vec2;
        vec2.push_back(50);
        vec2.push_back(75);
        vec2.push_back(150);
        vec2.push_back(175);
        
        sp5.addMult(vec2.begin(), vec2.end());
        std::cout << "Combined addNumber and addMult" << std::endl;
        std::cout << "Shortest span: " << sp5.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp5.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 6: Exception - Exceeding limit with addMult ===" << std::endl;
    try {
        Span sp6 = Span(5);
        std::vector<int> vec3;
        for (int i = 0; i < 10; i++)
            vec3.push_back(i);
        
        sp6.addMult(vec3.begin(), vec3.end()); // Intentar añadir 10 cuando solo caben 5
        std::cout << "This should not print" << std::endl;
    } catch (std::exception &e) {
        std::cout << "Exception caught correctly: " << e.what();
    }

    std::cout << "\n=== TEST 7: Exception - Not enough elements ===" << std::endl;
    try {
        Span sp7 = Span(10);
        sp7.addNumber(42);
        std::cout << "Shortest span with 1 element: " << sp7.shortestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Exception caught correctly: " << e.what();
    }

    std::cout << "\n=== TEST 8: Negative numbers ===" << std::endl;
    try {
        Span sp8 = Span(6);
        std::vector<int> negVec;
        negVec.push_back(-100);
        negVec.push_back(-50);
        negVec.push_back(0);
        negVec.push_back(50);
        negVec.push_back(100);
        
        sp8.addMult(negVec.begin(), negVec.end());
        std::cout << "Added negative and positive numbers" << std::endl;
        std::cout << "Shortest span: " << sp8.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp8.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 9: addMult partial range ===" << std::endl;
    try {
        Span sp9 = Span(5);
        std::vector<int> vec4;
        for (int i = 0; i < 10; i++)
            vec4.push_back(i * 5);
        
        // Añadir solo los primeros 5 elementos
        sp9.addMult(vec4.begin(), vec4.begin() + 5);
        std::cout << "Added partial range (first 5 elements)" << std::endl;
        std::cout << "Shortest span: " << sp9.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp9.longestSpan() << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}