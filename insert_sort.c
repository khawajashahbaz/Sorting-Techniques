/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insert_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshahbaz <mshahbaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 09:49:49 by mshahbaz          #+#    #+#             */
/*   Updated: 2026/05/31 11:22:48 by mshahbaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

// min Time O(n) & max Time  is O(n^2)
// Swap min O(1) & max is O(n^2)
void	insertion_sort(int A[], int n)
{
	int	i;
	int	j;
	int	x;

	i = 1;
	while (i < n)
	{
		j = i -1;
		x = A[i];
		while (j > -1 && A[j] > x)
		{
			A[j + 1] = A[j];
			j--;
		}
		A[j + 1] = x;
		i++;
	}
}

int main (void)
{
	int	A[] = {9,3,2,4,5,6,2,8};
	int	i;
	int	n;

	n = sizeof(A) / sizeof(A[0]);
	insertion_sort(A, n);
	i = 0;
	while (i < n)
	{
		printf("%d \n", A[i]);
		i++;
	}
	return (0);
}