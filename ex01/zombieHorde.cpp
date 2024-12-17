/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 01:07:14 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:41:32 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie*	Zombie::zombieHorde(int N, std::string name){
	int	i = 0;
	Zombie*	horde = NULL;
	try
	{
		horde = new Zombie[N];
	}
	catch (const std::bad_alloc& e) {
        std::cerr << "Erreur d'allocation mémoire dans newZombie : " << e.what() << std::endl;
        return NULL;
    }
	while (i < N)
	{
		horde[i]._setName(name);
		horde[i]._announce();
		i++;
	}
	return (horde);
}
