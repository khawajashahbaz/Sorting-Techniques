/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshahbaz <mshahbaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 15:29:58 by mshahbaz          #+#    #+#             */
/*   Updated: 2026/05/29 17:02:50 by mshahbaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_buuble(int A[], int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n - 1)
	{
		j = 0;
		while (j < n - i - 1)
		{
			if (A[j] > A[j +1])
			{
				ft_swap(&A[j], &A[j +1]);
			}
			j++;
		}
		i++;
	}
}
int main (void)
{
	int	A[] = {9,3,2,4,5,6,2,8};
	int	i;
	int	n;

	n = sizeof(A) / sizeof(A[0]);

	ft_buuble(A, n);
	i = 0;

	while (i < n)
	{
		printf("%d \n", A[i]);
		i++;
	}
	return (0);
}