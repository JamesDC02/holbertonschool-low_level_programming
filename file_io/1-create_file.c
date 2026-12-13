#include "main.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
/**
* create_file - create a file
* @filename: name of file to create
* @text_content: NULL terminated string to write to file
* Return: 1 on success, -1 on fail
*/

int create_file(const char *filename, char *text_content)
{
	size_t len = 0;
	int fd;
	ssize_t n_write;

	if (filename == NULL)
		return (-1);


	fd = open(filename, O_CREAT | O_RDWR | O_TRUNC, 0600);
	if (fd < 0)
		return (-1);

	if (text_content != NULL)
	{
		while (text_content[len] != '\0')
			len++;

		n_write = write(fd, text_content, len);
		if (n_write < 0 || (size_t)n_write != len)
		{
			close(fd);
			return (-1);
		}
	}
	if (close(fd) < 0)
		return (-1);

	return (1);
}
