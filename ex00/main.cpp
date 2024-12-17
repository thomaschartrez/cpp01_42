/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 15:00:05 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/17 02:54:35 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"


int main(){
	Zombie  *z = NULL;

	z = z->newZombie("zomb");
	if (z == NULL)
		return (1);
	delete z;
	z->randomChump("Zomb2");
	return (0);
}
