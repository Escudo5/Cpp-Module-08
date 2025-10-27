/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:06:33 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/27 16:34:57 by smarquez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <vector>
#include <exception>
#include <iostream>
#include <list>


class ValueError : public std::exception
{
    public:
        const char *what() const throw()
        {
            return("Value not found\n");
        }
    
};


template <typename T>
typename T::iterator easyfind(T &container, int value) //pasamos referencia porque no queremos una copia, trabajamos sobre el vector original
{
    typename T::iterator it = std::find(container.begin(), container.end(), value);
    if (it == container.end())
        throw ValueError();
    return it;
}


//typename T::iterator es el tipo de retorno

//devuelve el iterador al elemento encontrado.





#endif