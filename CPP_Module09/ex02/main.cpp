/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eldiaz-c <eldiaz-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 03:08:18 by bvdhelen          #+#    #+#             */
/*   Updated: 2026/12/22 11:16:12 by eldiaz-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int argc, char **argv)
{
    std::clock_t    start;
    std::clock_t    end;
    double          vectorTime;
    double          dequeTime;
    
    try
    {
        PmergeMe    pmerge;

        pmerge.parseInput(argc, argv);
        pmerge.printBefore();
        
        start = std::clock();
        pmerge.fillVector(argc, argv);
        pmerge.sortVector();
        end = std::clock();
        vectorTime = static_cast<double>(end - start)
            * 1000000.0 / CLOCKS_PER_SEC;

        start = std::clock();
        pmerge.fillDeque(argc, argv);
        pmerge.sortDeque();
        end = std::clock();
        dequeTime = static_cast<double>(end - start)
            * 1000000.0 / CLOCKS_PER_SEC;
        
        if (!pmerge.sameResults())
            throw std::runtime_error("Error");
        
        pmerge.printAfter();
        pmerge.printTimes(vectorTime, dequeTime);
    }
    
    catch(const std::exception &e)
    {
        std::cerr << e.what() << std::endl;
        return 1;
    }
    
    return 0;
}
