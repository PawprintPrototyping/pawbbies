# Installation directories following GNU conventions
prefix ?= /usr/local
exec_prefix = $(prefix)
bindir = $(exec_prefix)/bin
sbindir = $(exec_prefix)/sbin
datarootdir = $(prefix)/share
datadir = $(datarootdir)
includedir = $(prefix)/include
mandir = $(datarootdir)/man

BIN=bin
OBJ=obj
SRC=src

# replace with your path to cosmocc
# easiest thing to do here is probably
# cd ../
# mkdir -p cosmocc
# cd cosmocc
# wget https://cosmo.zip/pub/cosmocc/cosmocc.zip
# unzip cosmocc.zip
CC := ../cosmocc/bin/cosmocc
CFLAGS := -Wextra -Wall -O2 -mtiny

.PHONY: all install uninstall clean

nms: $(OBJ)/input.o $(OBJ)/error.o $(OBJ)/nmscharset.o $(OBJ)/nmstermio.o $(OBJ)/nmseffect.o $(OBJ)/nms.o | $(BIN)
	$(CC) $(CFLAGS) -o $(BIN)/$@ $^

PAWB.COM: $(OBJ)/nmscharset.o $(OBJ)/nmstermio.o $(OBJ)/nmseffect.o $(OBJ)/sneakers.o | $(BIN)
	$(CC) $(CFLAGS) -o $(BIN)/$@ $^

all: nms sneakers

all-ncurses: nms-ncurses sneakers-ncurses

nms-ncurses: $(OBJ)/input.o $(OBJ)/error.o $(OBJ)/nmscharset.o $(OBJ)/nmstermio_ncurses.o $(OBJ)/nmseffect.o $(OBJ)/nms.o | $(BIN)
	$(CC) $(CFLAGS) -o $(BIN)/nms $^ -lncursesw

sneakers-ncurses: $(OBJ)/nmscharset.o $(OBJ)/nmstermio_ncurses.o $(OBJ)/nmseffect.o $(OBJ)/sneakers.o | $(BIN)
	$(CC) $(CFLAGS) -o $(BIN)/sneakers $^ -lncursesw

$(OBJ)/%.o: $(SRC)/%.c | $(OBJ)
	$(CC) $(CFLAGS) -o $@ -c $<

$(BIN):
	mkdir $(BIN)

$(OBJ):
	mkdir $(OBJ)

clean:
	rm -rf $(BIN)
	rm -rf $(OBJ)

install:
	install -d $(DESTDIR)$(mandir)/man6
	install -m644 nms.6 sneakers.6 $(DESTDIR)$(mandir)/man6 
	install -d $(DESTDIR)$(bindir)
	cd $(BIN) && install * $(DESTDIR)$(bindir)

uninstall:
	rm -f $(DESTDIR)$(bindir)/nms;
	rm -f $(DESTDIR)$(bindir)/sneakers;
	rm -f $(DESTDIR)$(mandir)/man6/nms.6
	rm -f $(DESTDIR)$(mandir)/man6/sneakers.6
