/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 00:33:51 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 23:35:32 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_H
# define ZOMBIE_H


# include <string.h>
# include <iostream>

class Zombie{
	public:
		Zombie();
		~Zombie();
		Zombie*	 zombieHorde( int N, std::string name);
		
	private:
		std::string _name;
		void	_announce();
		void	_setName(std::string name);
};

#endif
