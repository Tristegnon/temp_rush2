/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qruyssen <qruyssen@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 16:34:29 by qruyssen          #+#    #+#             */
/*   Updated: 2026/07/18 20:24:41 by qruyssen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	ft_check(char *input) //fonction qui va lancer toutes nos fonctions qui effecturont les differents check.
{
	char	*map; //declaration de pointeur.
	int	i; //declaration d'un compteur.

	i = 0;
	map = "0 0 0 0\n0 0 0 0\n0 0 0 0\n0 0 0 0"; //asignation d'une map vierge au pointeur.
	while (i < 31)
	{
		ft_check_map(input, i);
		ft_check_row(input, i);
		ft_check_col(input, i);
		i = i + 2;
	if (i == 32)
	{
		ft_check_map(input, 31);
		ft_check_row(input, 31);
