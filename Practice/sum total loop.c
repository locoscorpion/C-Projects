/*
 * sum total loop.c
 * 
 * Copyright 2026 Unknown <metempsy@aspire-one>
 * 
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 * 
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 * 
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston,
 * MA 02110-1301, USA.
 * 
 * 
 */


#include <stdio.h>

int main(int argc, char **argv)
{
	int count;
	int i;
	int sum = 0;
	int N;

	i=0;
	printf("Enter how much you want to count: ");
	scanf("%d",&count);
	
	while ( i<=count){
		printf("\nCount: %d", i);
		i++;
		}
		
	N= count;
	
	for (int j=1; j<= N; j++){
	
	sum+=j;
	printf ("\nSum: %d",sum);
	}
	/*
	
	while (i<count){
		num=+num;
		print("\nTotal sum: %d", num);
		}
	print("\nTotal sum: %d", num);
	
	*/
	
	return 0;
}

