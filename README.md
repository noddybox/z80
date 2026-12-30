# z80

z80 is a simple CPU emulation of the Zilog Z80 CPU.
The code in the CPU emulation uses just ANSI/ISO features though it does check
that types are as expected and and calls the passed exit routine if they are
not.

It needs to be told the endianness of the executing processor, so define either
`Z80_LITTLE_ENDIAN` or `Z80_BIG_ENDIAN`.  Alternatively, if compiling on
GNU/Linux you can leave it to the compiler to get the endianness from
`<endian.h>'.

If you make in this directory, it will make `emma`, a testbed for the processor.
You can run `emma runprelim` to run preliminary tests, `emma rundoc` to run
documented opcodes and `emma runall` to run undocumented opcode tests.  The
tests rely on [casm](https://github.com/noddybox/casm) to build the CPM
emulation to run the tests.

# Using

Simply add `z80.c` and `z80.h` to your project.  All other files in the
repository are just for testing the CPU.
