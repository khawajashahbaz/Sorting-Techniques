/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshahbaz <mshahbaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 11:04:57 by mshahbaz          #+#    #+#             */
/*   Updated: 2026/06/02 13:28:04 by mshahbaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <limits.h>
#include <stdlib.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

int find_max(int A[], int n)
{
	int	max;
	int	i;

	max = INT_MIN;
	i = 0;
	while (i < n)
	{
		if (A[i] > max)
			max = A[i];
		i++;
	}
	return (max);
}

void count_sort(int A[], int n)
{
	int	max;
	int	i;
	int	j;
	int	*c;

	max = find_max(A, n);
	c = (int *)malloc (sizeof(int) * (max +1));

	while (i < max +1)
		c[i++] = 0;
	i = 0;
	while (i < n)
	{
		c[A[i]]++;
		i ++;
	}
	i = 0;
	j = 0;
	while (j < max +1)
	{
		if (c[j] > 0)
		{
			A[i++] = j;
			c[j]--;
		}
		else
			j++;
	}
}

int main (void)
{
	int	A[] = {11,9,85,3,2,4,5, 27,6,2,8};
	int	i;
	int	n;

	n = sizeof(A) / sizeof(A[0]);
	count_sort(A, n);
	i = 0;
	while (i < n)
	{
		printf("%d \n", A[i]);
		i++;
	}
	return (0);
}
