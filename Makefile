CC = g++
CFLAGS = -Wall -std=c++20 -pedantic 

TARGET = crypto
OUTDIR = out
_OBJS = app.o crypto.o
OBJS = $(addprefix $(OUTDIR)/, $(_OBJS))
HDRS = crypto.h

$(OUTDIR)/$(TARGET): $(OBJS) $(HDRS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

$(OUTDIR)/%.o: %.cpp $(HDRS) | $(OUTDIR)
	$(CC) $(CFLAGS) -c -o $@ $<

$(OUTDIR):
	mkdir $(OUTDIR)

.PHONY: clean

clean:
	-rm $(OUTDIR)/*
