# z80 - Z80 emulation
# 
# Copyright (C) 2006  Ian Cowburn (ianc@noddybox.demon.co.uk)
# 
# This program is free software; you can redistribute it and/or modify
# it under the terms of the GNU General Public License as published by
# the Free Software Foundation; either version 2 of the License, or
# (at your option) any later version.
# 
# This program is distributed in the hope that it will be useful,
# but WITHOUT ANY WARRANTY; without even the implied warranty of
# MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
# GNU General Public License for more details.
# 
# You should have received a copy of the GNU General Public License
# along with this program; if not, write to the Free Software
# Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307  USA
# 
# -------------------------------------------------------------------------
# 
# $Id: Makefile,v 1.16 2006-09-16 00:41:11 ianc Exp $
# 

#
# CONFIGUATION
# ============
#

# This CFLAGS assumes that gcc is being used.
# Simply comment out if not, and replace as needed.
# Other CFLAGS lines *are* required.
#
CFLAGS	=	-g -w -Wsequence-point -O2 -finline-functions -I/usr/local/include

# Decide on what to build.  Options are:
#	emma	- Simple 'breadboard' computer.
#	test	- Test support
#
TARGETS =	emma test

# Remove the following to disable the use of readline in EMMA
#
CFLAGS	+=	-DENABLE_READLINE
LIBS	+=	-L/usr/local/lib -lreadline


#
# END OF CONFIGUATION
# ===================
#

BASE_O	=	z80.o \
		z80_decode.o \
		z80_dis.o \
		expr.o

EMMA_O	=	emma.o 

all: $(TARGETS)

emma: $(BASE_O) $(EMMA_O)
	cc -o emma $(BASE_O) $(EMMA_O) $(LIBS)

test: emucpm.hex

emucpm.hex: emucpm.z80
	casm emucpm.z80

clean:
	rm -f emma $(BASE_O) $(EMMA_O) core *.hex *.lbl

emma.o: emma.c z80.h z80_config.h expr.h
expr.o: expr.c
z80.o: z80.c z80.h z80_config.h z80_private.h
z80_decode.o: z80_decode.c z80.h z80_config.h z80_private.h
z80_dis.o: z80_dis.c z80_config.h z80.h z80_private.h
