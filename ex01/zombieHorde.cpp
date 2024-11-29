/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 01:07:14 by tchartre          #+#    #+#             */
/*   Updated: 2024/11/29 01:44:22 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie*	Zombie::zombieHorde(int N, std::string name){
	int	i;
	Zombie*	horde = new Zombie[N];

	while (i < N)
	{
		horde[i].set_name(name);
		horde[i].announce();
		i++;
	}
	return (horde);
}