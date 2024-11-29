/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/28 01:33:11 by tchartre          #+#    #+#             */
/*   Updated: 2024/11/29 00:33:46 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_H
# define ZOMBIE_H

# include <string.h>
# include <iostream>

class Zombie{
	public:
		Zombie(std::string name);
		~Zombie();
		
		Zombie*  newZombie(std::string name);
		void	randomChump(std::string name);

	private:
		std::string name;
		void	announce();
};

#endif