/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/13 03:48:51 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/17 03:49:48 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(){
}

Harl::~Harl(){
}

void Harl::_debug(void) {
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}

void Harl::_info(void) {
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void Harl::_warning(void) {
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month." << std::endl;
}

void Harl::_error(void) {
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

int StringToInt(const std::string& level) {
	if (level == "DEBUG") return 0;
	if (level == "INFO") return 1;
	if (level == "WARNING") return 2;
	if (level == "ERROR") return 3;
	return -1;
}

void Harl::complain(std::string level) {
	this->_complains[0] = &Harl::_debug;
	this->_complains[1] = &Harl::_info;
	this->_complains[2] = &Harl::_warning;
	this->_complains[3] = &Harl::_error;
	switch (StringToInt(level)) {
		case 0:
			(this->*_complains[0])();
		case 1:
			(this->*_complains[1])();
		case 2:
			(this->*_complains[2])();
		case 3:
			(this->*_complains[3])();
			break;
		default :
			std::cout << "probably complaining about insignificant problems" << std::endl;
	}		
}
