/*
 * Copyright (c) 2017 Brian Barto
 * 
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GPL License. See LICENSE for more details.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <unistd.h>
#include "nmseffect.h"

int main(void) {
	int termCols, spaces = 0;
	unsigned char *display_uc = NULL;
	char *display        = NULL;
	char *head1Left      = "FLUFFY PAWB RECORD:  E621-21127-AABD";
	char *head1Right     = "traaaaaaannnnnnnnnnsnet on/ 881:3c ";
	char *head2Center    = "PAWPRINT GIBSON NIC (certified unhackable)";
	char *head3Center    = "545 Aldo Ave Ste #24, Santa Clara CA";
	char *head4Center    = "************        Container Spin-upper 9001       ************";
	char *head5Center    = "================================================================";
	char *menu1          = "[x] Open House every Tuesday, 5:30pm (Code Prog: 485-UWU)";
	char *menu2          = "[x] General Body Meeting Last Tuesday Every Month (Code Lim: XD)";
	char *menu3          = "[x] Regular Classes and Interest Groups!  (Code Tran:  OWO-69)";
	char *menu4          = "[x] The Bay's Premiere Furry Hackerspace  (Sec. Code: LATHE420)";
	char *menu5          = "[x] LGBTQ Friendly  (U+1F3F3 U+FE0F U+200D U+1F308)";
	char *menu6          = "[x] Building Community Since April 1st, 2020";
	char *foot1Center    = "================================================================";
	char *foot2Center    = "Uwu OwO Uwu OwO Uwu OwO Uwu OwO Uwu OwO Uwu OwO Uwu OwO Uwu OwO ";

	// Get terminal width for centering. Fall back to a standard 80
	// columns when there's no window size to query
	struct winsize w;
	if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &w) == 0 && w.ws_col > 0)
		termCols = w.ws_col;
	else
		termCols = 80;

	// Allocate space for our display string
	if ((display = malloc(20 * termCols)) == NULL)
	{
		fprintf(stderr, "Memory Allocation Error. Quitting!\n");
		return 1;
	}

	// Allocate space for our display string
	if ((display_uc = malloc(20 * termCols)) == NULL)
	{
        free(display);
		fprintf(stderr, "Memory Allocation Error. Quitting!\n");
		return 1;
	}

	memset(display, 0, 20 * termCols);
	memset(display_uc, 0, 20 * termCols);

	// Start building the display string
	strcpy(display, head1Left);

	spaces = termCols - strlen(head1Left) - strlen(head1Right);
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, head1Right);

	strcat(display, "\n");

	spaces = (termCols - strlen(head2Center)) / 2;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, head2Center);

	strcat(display, "\n");
	strcat(display, "\n");

	spaces = (termCols - strlen(head3Center)) / 2;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, head3Center);

	strcat(display, "\n");
	strcat(display, "\n");

	spaces = (termCols - strlen(head4Center)) / 2;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, head4Center);

	strcat(display, "\n");

	spaces = (termCols - strlen(head5Center)) / 2;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, head5Center);

	strcat(display, "\n");
	strcat(display, "\n");

	spaces = ((termCols - strlen(head5Center)) / 2) + 3;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, menu1);

	strcat(display, "\n");

	spaces = ((termCols - strlen(head5Center)) / 2) + 3;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, menu2);

	strcat(display, "\n");

	spaces = ((termCols - strlen(head5Center)) / 2) + 3;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, menu3);

	strcat(display, "\n");

	spaces = ((termCols - strlen(head5Center)) / 2) + 3;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, menu4);

	strcat(display, "\n");

	spaces = ((termCols - strlen(head5Center)) / 2) + 3;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, menu5);

	strcat(display, "\n");

	spaces = ((termCols - strlen(head5Center)) / 2) + 3;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, menu6);

	strcat(display, "\n");
	strcat(display, "\n");

	spaces = (termCols - strlen(foot1Center)) / 2;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, foot1Center);

	strcat(display, "\n");
	strcat(display, "\n");

	spaces = (termCols - strlen(foot2Center)) / 2;
	while (spaces > 0) {
		strcat(display, " ");
		--spaces;
	}
	strcat(display, foot2Center);

	nmseffect_set_clearscr(1);

	memcpy(display_uc, display, 20 * termCols);

	// Execute effect
	nmseffect_exec(display_uc, strlen(display));

	free(display);
	free(display_uc);

	return 0;
}
