/*

    z80 - Z80 Emulation 

    Copyright (C) 2006  Ian Cowburn (ianc@noddybox.demon.co.uk)

    This program is free software; you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation; either version 2 of the License, or
    (at your option) any later version.

    This program is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with this program; if not, write to the Free Software
    Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307  USA

    -------------------------------------------------------------------------

    Dialogs

    $Id$

*/

#ifndef GEMMA_GTKUTIL_H

#include <gtk/gtk.h>

#define GEMMA_GTKUTIL_H


/* Sets the parent widget for displayed dialogs
*/
void	DialogParent(GtkWidget *parent);


/* Displays a simple dialog with the passed label and an OK button
*/
void	DialogOK(const char *format, ...);


/* Displays a simple Yes/No dialog with the passed label.
   Returns TRUE if yes selected.
*/
int	DialogYesNo(const char *format, ...);


/* Selects a file.  The current file is taken from path which should be
   MAX_PATH long.  If the user selects a file, TRUE is returned and the
   filename copied to path.
*/
int	DialogFSelect(const char *title, const char *filter_name,
		      const char *filter, char path[]);

/* Append text to a text view
*/
void	AppendText(GtkWidget *w, const char *text);


#endif

/* END OF FILE */
