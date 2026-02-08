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

static void fill_animals(Animal **arr, int n)
{
    int i;

    i = 0;
    while (i < n)
    {
        if (i < n / 2)
            arr[i] = new Dog();
        else
            arr[i] = new Cat();
        i++;
    }
}

static void delete_animals(Animal **arr, int n)
{
    int i;

    i = 0;
    while (i < n)
    {
        delete arr[i];
        i++;
    }
}

static void test_deep_copy_dog(void)
{
    Dog a;
    Dog b(a);
    Dog c;

    std::cout << "\n--- Deep copy test (Dog) ---" << std::endl;
    a.setIdea(0, "A");
    c = a;

    a.setIdea(0, "B");
    std::cout << "a idea[0] = " << a.getIdea(0) << std::endl;
    std::cout << "b idea[0] = " << b.getIdea(0) << std::endl;
    std::cout << "c idea[0] = " << c.getIdea(0) << std::endl;
}

static void test_deep_copy_cat(void)
{
    Cat a;
    Cat b(a);
    Cat c;

    std::cout << "\n--- Deep copy test (Cat) ---" << std::endl;
    a.setIdea(0, "X");
    c = a;

    a.setIdea(0, "Y");
    std::cout << "a idea[0] = " << a.getIdea(0) << std::endl;
    std::cout << "b idea[0] = " << b.getIdea(0) << std::endl;
    std::cout << "c idea[0] = " << c.getIdea(0) << std::endl;
}

int main(void)
{
    const int n = 10;
    Animal *animals[n];

    std::cout << "--- Create array of Animals (half Dog / half Cat) ---" << std::endl;
    fill_animals(animals, n);

    std::cout << "\n--- Polymorphism test (virtual makeSound) ---" << std::endl;
    animals[0]->makeSound();
    animals[n - 1]->makeSound();

    std::cout << "\n--- Delete as Animals (virtual destructor) ---" << std::endl;
    delete_animals(animals, n);

    std::cout << "\n--- Deep copy Dog ---" << std::endl;
    test_deep_copy_dog();
    std::cout << "\n--- Deep copy cat ---" << std::endl;
    test_deep_copy_cat();

    return 0;
}
