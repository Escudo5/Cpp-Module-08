/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:49:06 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/28 13:50:08 by smarquez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"


Span::Span() : N(0)
{
    std::cout << "default constructor" << std::endl;
}
Span::Span(unsigned int N) : N(N)
{
    numbers.reserve(N); // reserva N espacios en el vector.
}

Span::Span(const Span &copy): numbers(copy.numbers), N(copy.N)
{
    
}

Span &Span::operator=(const Span &copy)
{
    if (this != &copy)
    {
        this->N = copy.N;
        this->numbers = copy.numbers;
    }
    return *this;
}

Span::~Span()
{
    
}


void Span::addNumber(int number)
{
    if (numbers.size() < N)
    {
        numbers.push_back(number);
    }
    else
        throw limitMax();
}

int Span::longestSpan()const
{
    if (numbers.size() < 2)
        throw fatalError();
    else
    {
        std::max_element(numbers.begin(), numbers.end());
        std::min_element(numbers.begin(), numbers.end());
        return //diferencia entre max - min
    }
}


int Span::shortestSpan()const
{
    
}