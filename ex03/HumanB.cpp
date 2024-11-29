/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 03:28:24 by tchartre          #+#    #+#             */
/*   Updated: 2024/11/29 05:13:28 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name) : name(name){
}

HumanB::~HumanB(){
}

void	HumanB::attack() const{
	std::cout << this->name << " attacks with their "<< this->weapon->get_Type() << std::endl;
	// else
	// 	std::cout << std::endl;
}

void	HumanB::setWeapon(Weapon &weapon){
	this->weapon = &weapon;
}
