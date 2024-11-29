/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/28 01:45:24 by tchartre          #+#    #+#             */
/*   Updated: 2024/11/28 02:07:23 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(){
    Zombie  *z = NULL;

    z = z->newZombie("muerte");
    z->randomChump("mort");
    delete z;
    return (0);
}