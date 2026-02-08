/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:07:33 by marvin            #+#    #+#             */
/*   Updated: 2026/02/08 12:07:33 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef  BRAIN_HPP
# define BRAIN_HPP

#include <string>

class Brain
{
   private:
      std::string ideas[100];
   
   public:
      Brain();
      Brain(const Brain &other);
      Brain &operator=(const Brain &other);
      ~Brain();

      void setIdea(int idx, const std::string &s);
      std::string getIdea(int idx) const;
};

#endif
