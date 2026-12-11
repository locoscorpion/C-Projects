/*
 * printf-formatting-ascii.c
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
	printf("this is a line jump \n");
	printf("The following are ascii formats using percentage signs: \n");
	printf("In character: %c \n", 65);
	printf("In decimal: %d \n", 'A');
	printf("In hexadecimal: 0x%X\n", 'A');
	printf("In octal: %o\n", 'A');
	
	printf("\nAnother way of doing this is this: \n ");
	char ch = 'A';
	printf("Char: %c | Dec: %d | Hex: 0x%X\n",ch,ch,ch);
	
	printf("\nAnother way of doing this is this but printing it: \n ");
	printf("\101\n"); //octal 101
	printf("\x41\n"); //hex 41
	printf("\n------------------------------------------------- \n ");

	printf("You can also do padding and alignment of text\n ");
	printf("------------------------------------------------- \n ");
	// Padding and alignment is useful for tables
	
	//%8s right aligned 8-char width
	//%-8s left aligned 8 char width
	//%6d right aligned integer
	//%-6d left aligned integer
	//%06d zero padded integer
	//8.2f right aligned, 2 decimal places
	//.5s truncates string to max 5 chars
	
	//table border
	printf("+----+---------------+----------+\n");
	printf("| %-2s | %-13s | %8s |\n", "ID", "Item","Price");
	printf("+----+---------------+----------+\n");
	
	//table rows
	printf("| %02d | %-13s | $%7.2f |\n", 1, "Keyboard", 49.99);
	printf("| %02d | %-13s | $%7.2f |\n", 2, "USB-C Cable", 9.50);
	printf("| %02d | %-13s | $%7.2f |\n", 12, "Monitor Stand", 120.00);
	printf("+----+---------------+----------+\n");
	return 0;
}

