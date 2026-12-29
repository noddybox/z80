#
#    Z80 - Z80 emulation
#
#    Copyright (C) 2027  Ian Cowburn <deathstation9000@gmail.com>
#
#    This program is free software; you can redistribute it and/or modify
#    it under the terms of the GNU General Public License as published by
#    the Free Software Foundation; either version 3 of the License, or
#    (at your option) any later version.
#
#    This program is distributed in the hope that it will be useful,
#    but WITHOUT ANY WARRANTY; without even the implied warranty of
#    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
#    GNU General Public License for more details.
#
#    You should have received a copy of the GNU General Public License
#    along with this program; if not, see <http://www.gnu.org/licenses/>
#
#    -------------------------------------------------------------------------
#

all: emma test

emma: z80.o expr.o emma.o
	$(CC) -g -o emma z80.o expr.o emma.o

z80.o: z80.c z80.h
	$(CC) -g -c z80.c

expr.o: expr.c expr.h
	$(CC) -g -c expr.c

emma.o: emma.c expr.h z80.h
	$(CC) -g -c emma.c

test: emucpm.hex

emucpm.hex: emucpm.z80
	casm emucpm.z80

clean:
	rm -f emma *.o core *.hex *.lbl
