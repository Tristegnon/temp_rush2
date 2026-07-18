/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qruyssen <qruyssen@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 16:11:33 by qruyssen          #+#    #+#             */
/*   Updated: 2026/07/18 17:07:29 by qruyssen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int	main(int argc, char **argv) //input des coordonnees de la map. 
{
	char	*input; //array qui va stocker l'input de la map.
	char	*map; //declaration de pointeur.

	input = (char *)malloc(sizeof(char) * 31); //allocation de l'espace memoire pour stocker la map.
	if (argc == 2)
	{
		input = argv[1]; //assignation de la map a notre array.
		map = argv[1][0]; //assignation de l'adresse du premier element de la map a notre pointeur.
		ft_check(map); //appel de la fonction ft_check avec comme parametre -> notre pointeur donc -> la map.

	}
	return (0);
}
