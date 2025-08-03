CFLAGS=-O2
all: gcd_sub gcd_mod gcd_bin gcd_sub_cli gcd_mod_cli gcd_bin_cli

gcd_sub: gcd_sub.o
	${CC} ${CFLAGS} -o gcd_sub gcd_sub.o

gcd_mod: gcd_mod.o
	${CC} ${CFLAGS} -o gcd_mod gcd_mod.o

gcd_bin: gcd_bin.o
	${CC} ${CFLAGS} -o gcd_bin gcd_bin.o

gcd_sub_cli: gcd_sub_cli.o
	${CC} ${CFLAGS} -o gcd_sub_cli gcd_sub_cli.o

gcd_mod_cli: gcd_mod_cli.o
	${CC} ${CFLAGS} -o gcd_mod_cli gcd_mod_cli.o

gcd_bin_cli: gcd_bin_cli.o
	${CC} ${CFLAGS} -o gcd_bin_cli gcd_bin_cli.o

gcd_sub.o: gcd_sub.c
	${CC} ${CFLAGS} -c gcd_sub.c

gcd_mod.o: gcd_mod.c
	${CC} ${CFLAGS} -c gcd_mod.c

gcd_bin.o: gcd_bin.c
	${CC} ${CFLAGS} -c gcd_bin.c

gcd_sub_cli.o: gcd_sub_cli.c
	${CC} ${CFLAGS} -c gcd_sub_cli.c

gcd_mod_cli.o: gcd_mod_cli.c
	${CC} ${CFLAGS} -c gcd_mod_cli.c

gcd_bin_cli.o: gcd_bin_cli.c
	${CC} ${CFLAGS} -c gcd_bin_cli.c

clean:
	rm gcd_sub gcd_mod gcd_bin gcd_sub_cli gcd_mod_cli gcd_bin_cli
