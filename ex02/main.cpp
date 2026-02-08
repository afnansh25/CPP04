/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:18:27 by marvin            #+#    #+#             */
/*   Updated: 2026/02/07 19:18:27 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
    //const Animal *a = new Animal();
    //Animal a;
    const Animal *d = new Dog();
    const Animal *c = new Cat();

    std::cout << d->getType() << std::endl;
    std::cout << c->getType() << std::endl;

    d->makeSound();
    c->makeSound();

    delete d;
    delete c;

    return 0;
}
