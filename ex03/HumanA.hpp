/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 03:13:29 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:27:03 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_H
# define HUMANA_H

# include "Weapon.hpp"

class	HumanA{
	public :
		HumanA(std::string name, Weapon &weapon);
		~HumanA();
		void	attack() const;

	private :
		std::string	_name;
		Weapon	&_weapon;
};

#endif