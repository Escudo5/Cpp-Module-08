/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:44:57 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/27 17:26:35 by smarquez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <iostream>
#include <exception>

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
        class Exception1 : public std::exception
        {
            public:
                const char *what() const  throw()
                {
                    return ("Error por definir todavia\n");
                }
        };
        class Exception2 : public std::exception
        {
            public:
                const char *what() const throw()
                {
                    return ("Error de otro tipo por definir\n");
                }
        };
    


    
};



#endif