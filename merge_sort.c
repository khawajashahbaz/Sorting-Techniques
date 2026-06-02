/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   merge_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshahbaz <mshahbaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 12:39:09 by mshahbaz          #+#    #+#             */
/*   Updated: 2026/06/02 14:30:41 by mshahbaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <limits.h>
#include <stdlib.h>
#include <math.h>


void	merge(int A[], int low, int mid, int high)
{
	int	i;
	int	j;
	int	k;
	int	B[high + 1];

	i = low;
	k = low;
	j = mid +1;
	while (i <= mid && j <= high)
	{
		if (A[i] < A[j])
			B[k++] = A[i++];
		else
			B[k++] = A[j++];
	}
	while (i <= mid)
		B[k++] = A[i++];
	while (j <= high)
		B[k++] = A[j++];
	i = low;
	while (i <= high)
	{
		A[i] = B[i];
		i++;
	}
}

void	imerge_sort(int A[], int n)
{
	int	i;
	int	p;
	int	high;
	int	mid;
	int	low;

	p = 2;
	while (p <= n)
	{
		i = 0;
		while (i + p -1 < n)
		{
			low = i;
			high = i + p -1;
			mid = (low + high) / 2;
			merge(A, low, mid, high);
			i = i + p;
		}
		p *= 2;
	}
	if (p / 2 < n)
		merge(A, 0, (p / 2) -1, n - 1);
}

void rec_merge_sort(int A[], int low, int high)
{
	int	mid;

	if (low < high)
	{
		mid = (low + high) / 2;
		rec_merge_sort(A, low, mid);
		rec_merge_sort(A, mid + 1, high);
		merge(A, low, mid, high);
	}
}

int main (void)
{
	int	A[] = {11,9,85,3,2,4,5, 27,6,2,8};
	int	i;
	int	n;

	n = sizeof(A) / sizeof(A[0]);
	rec_merge_sort(A, 0, n - 1);
	i = 0;
	while (i < n)
	{
		printf("%d \n", A[i]);
		i++;
	}
	return (0);
}