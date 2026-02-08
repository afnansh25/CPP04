/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:16:22 by marvin            #+#    #+#             */
/*   Updated: 2026/02/07 19:16:22 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"

class Cat : public Animal
{
   public:
      Cat();
      Cat(const Cat &other);
      Cat &operator=(const Cat &other);
      virtual ~Cat();

      virtual void makeSound() const;
};

#endif
