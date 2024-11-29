/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 03:04:18 by tchartre          #+#    #+#             */
/*   Updated: 2024/11/29 03:59:05 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type){
    this->type = type;
}

Weapon::~Weapon(){
    
}

const std::string&	Weapon::get_Type(){
    return (this->type);
}

void	Weapon::setType(std::string type){
    this->type = type;
}
