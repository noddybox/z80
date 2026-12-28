# z80

z80 is a simple CPU emulation of the Zilog Z80 CPU.
The code in the CPU emulation uses just ANSI/ISO features though it does check
that types are as expected and and exits if they are not.

If you make in this directory, it will make `emma`, a testbed for the processor.
You can run `emma runprelim` to run preliminary tests, `emma rundoc` to run
documented opcodes and `emma runall` to run undocumented opcode tests.  The
tests rely on [casm](https://github.com/noddybox/casm) to build the CPM
emulation to run the tests.

# Using

Simply add `z80.c` and `z80.h` to your project.  All other files in the
repository are just for testing the CPU.
