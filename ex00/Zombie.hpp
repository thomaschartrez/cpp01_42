/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 15:01:31 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:34:50 by tchartre         ###   ########.fr       */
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
		std::string _name;
		void	_announce();
} ;

#endif
