CC = gcc
CFLAGS = -Wall -Wextra -Werror -I -o

SRCS = $(*.c)
OBJS = $(SRCS:.c=.o)
LIBS = $(libft.h)
TARGET = libft.a

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	ar rcs $(OBJS)
%.o: %.c $(LIBS)
	$(CC) $(CFLAGS) -c $^ -o $@

clean:
	rm -f $(OBJS) $(TARGET) *.out
