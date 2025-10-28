/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smarquez <smarquez@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 17:02:49 by smarquez          #+#    #+#             */
/*   Updated: 2025/10/28 17:35:50 by smarquez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

// int main()
// {
// MutantStack<int> mstack;
// mstack.push(5);
// mstack.push(17);
// std::cout << "top\n" << mstack.top() << std::endl;
// mstack.pop();
// std::cout << "pop\n" <<  mstack.size() << std::endl;
// mstack.push(3);
// mstack.push(5);
// mstack.push(737);
// mstack.push(0);
// MutantStack<int>::iterator it = mstack.begin();
// MutantStack<int>::iterator ite = mstack.end();
// ++it;
// --it;
// while (it != ite)
// {
//     std::cout << *it << std::endl;
//     ++it;
// }
// std::stack<int> s(mstack);
// return 0;
// }

int main()
{
    std::list<int> mstack;  // ← Cambio 1: std::list en vez de MutantStack
    
    mstack.push_back(5);    // ← Cambio 2: push() → push_back()
    mstack.push_back(17);   // ← push() → push_back()
    
    std::cout << mstack.back() << std::endl;  // ← Cambio 3: top() → back()
    
    mstack.pop_back();      // ← Cambio 4: pop() → pop_back()
    
    std::cout << mstack.size() << std::endl;
    
    mstack.push_back(3);    // ← push() → push_back()
    mstack.push_back(5);
    mstack.push_back(737);
    mstack.push_back(0);
    
    std::list<int>::iterator it = mstack.begin();   // ← Cambio 5: tipo del iterador
    std::list<int>::iterator ite = mstack.end();
    
    ++it;
    --it;
    
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    
    // ← Cambio 6: Eliminar esta línea (no tiene sentido con list)
    // std::stack<int> s(mstack);
    
    return 0;
}