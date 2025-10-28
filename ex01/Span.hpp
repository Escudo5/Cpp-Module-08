/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:44:57 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/28 15:29:42 by smarquez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <iostream>
#include <exception>
#include <algorithm>
#include <limits.h>

class Span
{
    private: 
        unsigned int N;
        std::vector<int> numbers;
    public:
        Span();
        Span(unsigned int N);
        Span(const Span &copy);
        Span &operator=(const Span & copy);
        ~Span();
        
        void addNumber(int number);
        int shortestSpan()const;
        int longestSpan()const;

        template<typename T>
        void addMult(T start, T end)
        {
            int numElements = std::distance(start, end); //cuando ya hay numeros calculo espacio dispo.
            if (numbers.size() + numElements > N)
                throw limitMax();
            for(T it = start; it != end; ++it)
            {
                numbers.push_back(*it);
            }
        }
        
        //excepctions
        class limitMax : public std::exception
        {
            public:
                const char *what() const  throw()
                {
                    return ("Max numbers reached\n");
                }
        };
        class fatalError : public std::exception
        {
            public:
                const char *what() const throw()
                {
                    return ("Something went wrong, it could have broken the computer, but thankfully it didn`t\n");
                }
        };
    
};



#endif