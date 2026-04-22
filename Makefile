CC = cc
CFLAGS += -Wall -pedantic -Werror -Wextra -std=c99 -g
CPPFLAGS += -I .

GENGETOPT_FILES = cmdline.c cmdline.h
SOURCES = $(wildcard *.c)
TESTS = $(wildcard test/*.c)

all: cmdline.c cmdline.h minimize

minimize: $(SOURCES) $(GENGETOPT_FILES)

cmdline.c cmdline.h:
	gengetopt < args.ggo

test/run_tests: CPPFLAGS += -lcheck
test/run_tests: $(TESTS)
	$(CC) $(CPPFLAGS) $(CFLAGS) $^ -o $@

check: test/run_tests
	./test/run_tests

clean:
	rm \
		cmdline.c \
		cmdline.h \
		minimize \
		|| :

.PHONY: all
