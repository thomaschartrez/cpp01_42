/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 02:12:11 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/17 03:01:16 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie*  Zombie::newZombie(std::string name){
	Zombie* z = NULL;
	try
	{
		z = new Zombie(name);
	}
	catch (const std::bad_alloc& e) {
		std::cerr << "Erreur d'allocation mémoire dans newZombie : " << e.what() << std::endl;
		return NULL;
	}
	z->_announce();
    return z;
}        
