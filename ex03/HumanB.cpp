/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 03:28:24 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:52:12 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name) , _weapon(NULL){
}

HumanB::~HumanB(){
}

void	HumanB::attack() const{
	if (!this->_weapon)
		std::cout << this->_name << " dont have weapon..." << std::endl;
	else
		std::cout << this->_name << " attacks with their "<< this->_weapon->get_Type() << std::endl;
}

void	HumanB::setWeapon(Weapon &weapon){
	this->_weapon = &weapon;
}
