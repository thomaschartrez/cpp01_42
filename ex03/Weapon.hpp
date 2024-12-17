/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 02:55:53 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:51:41 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_H
#define WEAPON_H

# include <iostream>
# include <string>

class	Weapon{
	public :
		Weapon(std::string type);
		~Weapon();
		const std::string&	get_Type();
		void	setType(std::string type);
	
	private :
		std::string	_type;
};

#endif