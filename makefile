#
#   module  : makefile
#   version : 1.23
#   date    : 12/12/26
#
.POSIX:
.SUFFIXES:

CC = gcc
CF = -DNOBDW -I. -O3 -Wall -Wextra -pedantic -Werror -Wno-unused-parameter
LF = -lm
CFLAGS = $(CF) -DCOMP="\"$(CF)\"" -DLINK="\"$(LF)\"" -DVERS="\"NOBDW Release 1.0\""
HDRS = globals.h
OBJS = main.o interp.o scan.o utils.o factor.o module.o optable.o symbol.o \
       undefs.o setraw.o repl.o write.o error.o print.o gc.o

joy:	prep $(OBJS)
	$(CC) -o$@ $(OBJS) $(LF)

$(OBJS): $(HDRS)

prep:
	sh prims.sh .
	sh table.sh .

clean:
	rm -f $(OBJS)

.SUFFIXES: .c .o

.c.o:
	$(CC) $(CFLAGS) -c $<
