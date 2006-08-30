/*

    GEMMA - Z80 testbed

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

    $Id$

*/

#ifndef GEMMA_H
#define GEMMA_H "$Id$"

#include <gtk/gtk.h>
#include "z80.h"

typedef enum
{
    UPDATE_ASSEM_VIEW=0x01,
    UPDATE_REG_VIEW=0x02,
    UPDATE_MEM_VIEW=0x04,
    UPDATE_ALL_VIEWS=UPDATE_ASSEM_VIEW|UPDATE_REG_VIEW|UPDATE_MEM_VIEW
} GEMMA_View;

void		GEMMA_Init(GtkWidget *top);
void		GEMMA_LoadHEX(const char *path);
void		GEMMA_LoadLabels(const char *path);
void		GEMMA_UpdateDisplay(GEMMA_View view);
void		GEMMA_Step(void);
void		GEMMA_StepOver(void);
void		GEMMA_Run(void);
void		GEMMA_RunUntil(const char *expr);
void		GEMMA_Stop(void);
void		GEMMA_Interrupt(int nmi);

#endif

/* END OF FILE */


