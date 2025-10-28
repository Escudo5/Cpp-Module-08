/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:49:06 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/28 15:22:52 by smarquez         ###   ########.fr       */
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

Span::Span(const Span &copy): N(copy.N), numbers(copy.numbers)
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
        std::vector<int>::const_iterator maxInt = std::max_element(numbers.begin(), numbers.end());
        std::vector<int>::const_iterator minInt = std::min_element(numbers.begin(), numbers.end());
        int maxValue = *maxInt;
        int minValue = *minInt;
        
        return (maxValue - minValue);
    }
}


int Span::shortestSpan()const
{
    if (numbers.size() < 2)
        throw fatalError();
    else
    {
        std::vector<int> sorted = numbers; //copia del vector para poder ordenarlo. La funcion es const.
    
        std::sort(sorted.begin(), sorted.end());

        int minSpan = INT_MAX; // valor base para comparar y buscar el menor
        for (size_t i = 0; i < sorted.size() - 1; i++)
        {
            int diff = sorted[i + 1] - sorted[i];
            if (minSpan > diff)
                minSpan = diff;
        }
        return minSpan;
    }
}
