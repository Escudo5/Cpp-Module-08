/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 16:06:58 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/28 17:25:24 by smarquez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
#include <deque>
#include <iostream>
#include <list>


template <typename T>
class MutantStack : public std::stack<T>
{
    public:
        MutantStack() : std::stack<T>(){}
        MutantStack(const MutantStack &copy): std::stack<T>(copy){}
        MutantStack &operator=(const MutantStack &copy)
        {
            if (this != &copy)
                std::stack<T>::operator=(copy);
            return *this;
        }
        ~MutantStack(){}
        typedef typename std::deque<T>::iterator iterator; //decimos que deque::iterator es un tipo y no una variable.
        
        iterator begin()
        {
            return this->c.begin();
        }
        
        iterator end()
        {
            return this->c.end();
        }
 
};

#endif