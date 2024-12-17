/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 01:39:26 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:50:39 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    Zombie* horde = NULL;

    horde = horde->zombieHorde(8, "zomb");
    if (horde == NULL)
        return 1;
    delete []horde;
    return 0;
}
