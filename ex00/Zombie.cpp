/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 00:26:55 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:34:56 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name) : _name(name){
}

Zombie::~Zombie(){
	std::cout << this->_name << " died" << std::endl;
}

void    Zombie::_announce(){
	std::cout << this->_name << " BraiiiiiiinnnzzzZ..." << std::endl;
}

