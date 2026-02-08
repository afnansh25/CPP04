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
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal *a = new Animal();
    const Animal *d = new Dog();
    const Animal *c = new Cat();

    std::cout << "\n--- Correct polymorphism ---\n";
    std::cout << a->getType() << "\n";
    std::cout << d->getType() << "\n";
    std::cout << c->getType() << "\n";
    a->makeSound();
    d->makeSound();
    c->makeSound();

    delete a;
    delete d;
    delete c;

    std::cout << "\n--- Wrong (no virtual) ---\n";
    const WrongAnimal *wa = new WrongAnimal();
    const WrongAnimal *wc = new WrongCat();

    std::cout << wa->getType() << "\n";
    std::cout << wc->getType() << "\n";
    wa->makeSound();
    wc->makeSound();

    delete wa;
    delete wc;

    std::cout << "\n--- WrongCat used as WrongCat ---\n";
    WrongCat real_wc;
    real_wc.makeSound();

    return 0;
}
