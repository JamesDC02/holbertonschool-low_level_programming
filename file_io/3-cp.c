#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

/**
* close_fd - closes file descriptor
* @fd: file descriptor to close
*/
void close_fd(int fd)
{
	if (close(fd) < 0)
	{
		dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", fd);
		exit(100);
	}
}

/**
* copy - copies file bytes
* @fd_from: file descriptor source
* @fd_to: file descriptor destination
* @file_from: filename source for error
* @file_to: filename destination for error
*/
void copy(int fd_from, int fd_to, char *file_from, char *file_to)
{
	ssize_t n_read, n_write;
	char buf[1024];

	while ((n_read = read(fd_from, buf, 1024)) > 0)
	{
		n_write = write(fd_to, buf, n_read);
		if (n_write < 0 || n_write != n_read)
		{
			close(fd_from);
			close(fd_to);
			dprintf(STDERR_FILENO, "Error: Can't write to %s\n", file_to);
			exit(99);
		}
	}
	if (n_read < 0)
	{
		close(fd_from);
		close(fd_to);
		dprintf(STDERR_FILENO, "ErrorR: Can't read from file %s\n", file_from);
		exit(98);
	}
}

/**
* main - copies contents of a file to another file
* @argc: argument count
* @argv: argument vector
* Return: 0 on success
*/

int main(int argc, char **argv)
{
	int fd_from, fd_to;

	if (argc != 3)
	{
		dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
		exit(97);
	}

	fd_from = open(argv[1], O_RDONLY);
	if (fd_from < 0)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[1]);
		exit(98);
	}

	fd_to = open(argv[2], O_CREAT | O_WRONLY | O_TRUNC, 0664);
	if (fd_to < 0)
	{
		close(fd_from);
		dprintf(STDERR_FILENO, "Error: Can't write to %s\n", argv[2]);
		exit(99);
	}
	copy(fd_from, fd_to, argv[1], argv[2]);
	close_fd(fd_from);
	close_fd(fd_to);
	return (0);
}
