/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 02:55:53 by tchartre          #+#    #+#             */
/*   Updated: 2024/11/29 03:58:10 by tchartre         ###   ########.fr       */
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
		std::string	type;
};

#endif