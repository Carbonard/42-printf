#include "ft_printf.h"
#include <stdio.h>
#include <fcntl.h>
#include <limits.h>

int	main(void)
{
	int	n;
	int	m;
	int fd1 = open("pf.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	int fd2 = open("ft_pf.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

	if (fd1 == -1 || fd2 == -1) {
		perror("Error abriendo los archivos");
		return 1;
	}

	int stdout_copy = dup(STDOUT_FILENO);
	if (stdout_copy == -1)
	{
		perror("Error guardando descriptor de stdout");
		return 1;
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("Hi, %i%d%c%s. In hexadecimal it's %X\n", 4, 2, ' ', "is cool", 42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("Hi, %i%d%c%s. In hexadecimal it's %X\n", 4, 2, ' ', "is cool", 42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 1.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("Lets try with unsigned -1: %u. But hex(255)=%x\n", -1, 255);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("Lets try with unsigned -1: %u. But hex(255)=%x\n", -1, 255);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 2.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("%06d.\n", 42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%06d.\n", 42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 3.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("hola%10sestas.\n", "que tal");
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("hola%10sestas.\n", "que tal");
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 4.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("tu,%-10sque tal.\n", "hola, ");
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("tu,%-10sque tal.\n", "hola, ");
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 5.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("%10cb\n", 'a');
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%10cb\n", 'a');
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 6.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("%-10cb\n", 'a');
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%-10cb\n", 'a');
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 7.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("%-10.6s, funny.\n", "Hahahahahaha");
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%-10.6s, funny.\n", "Hahahahahaha");
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 8.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf("%10.4s, (not so) funny.\n", "Hahahahahaha");
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%10.4s, (not so) funny.\n", "Hahahahahaha");
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 9.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%10.4d.\n", 42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%10.4d.\n", 42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 10.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%-10.4d.\n", 42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%-10.4d.\n", 42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 11.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%d.\n", 0);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%d.\n", 0);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 12.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%.0d.\n", 0);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%.0d.\n", 0);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 13.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%p.\n", &n);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%p.\n", &n);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 14.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%*.*i.\n", 10, 4, n);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%*.*i.\n", 10, 4, n);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 15.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%-10.*s.\n", 6, "strings");
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%-10.*s.\n", 6, "strings");
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 16.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%-*p.\n", 20, &m);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%-*p.\n", 20, &m);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 17.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}
	
	dup2(fd1, STDOUT_FILENO);
	m = printf(".%*p.\n", 20, &m);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf(".%*p.\n", 20, &m);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 18.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("This %.2s %-.2s %10s %-5.4s. %*.*s %.06s\n", "is not", "a", "string", "testttt", 8, 4, "Needsssss", "more text");
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("This %.2s %-.2s %10s %-5.4s. %*.*s %.06s\n", "is not", "a", "string", "testttt", 8, 4, "Needsssss", "more text");
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 19.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("ints %d, %.3i, %4.d, %5.3i, %*.0d, %0i, %5.*i, %0*d, %-*i, %-5.4d, %4.2i, %2.4d, %2.6d, %6.2i.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("ints %d, %.3i, %4.d, %5.3i, %*.0d, %0i, %5.*i, %0*d, %-*i, %-5.4d, %4.2i, %2.4d, %2.6d, %6.2i.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 20.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("negs %d, %.3i, %4.d, %5.3i, %*.0d, %0i, %5.*i, %0*d, %-*i, %-5.4d, %4.2i, %2.4d, %2.6d, %6.2i.\n",-42, -42, -0, -0, 2, -0, -42, 3, -42, 4, -42, 5, -42, -42, -424242, -424242, -4242, -4242);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("negs %d, %.3i, %4.d, %5.3i, %*.0d, %0i, %5.*i, %0*d, %-*i, %-5.4d, %4.2i, %2.4d, %2.6d, %6.2i.\n",-42, -42, -0, -0, 2, -0, -42, 3, -42, 4, -42, 5, -42, -42, -424242, -424242, -4242, -4242);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 20.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("unsig %u, %.3u, %4.u, %5.3u, %*.0u, %0u, %5.*u, %0*u, %-*u, %-5.4u, %4.2u, %2.4u, %2.6u, %6.2u.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("unsig %u, %.3u, %4.u, %5.3u, %*.0u, %0u, %5.*u, %0*u, %-*u, %-5.4u, %4.2u, %2.4u, %2.6u, %6.2u.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 21.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("hex %x, %.3x, %4.x, %5.3x, %*.0x, %0x, %5.*x, %0*x, %-*x, %-5.4x, %4.2x, %2.4x, %2.6x, %6.2x.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 11259375, 999900, 4000, 2500);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("hex %x, %.3x, %4.x, %5.3x, %*.0x, %0x, %5.*x, %0*x, %-*x, %-5.4x, %4.2x, %2.4x, %2.6x, %6.2x.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 11259375, 999900, 4000, 2500);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 22.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("ptrs %p, %20p, %-20p, %5p\n", &n, &n, &m, &n);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("ptrs %p, %20p, %-20p, %5p\n", &n, &n, &m, &n);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 23.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("More hex: %.3u, %.4u\n", 42, 424242);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("More hex: %.3u, %.4u\n", 42, 424242);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 24.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("%p\n", NULL);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%p\n", NULL);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 25.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("ptrs NULL: %p, %20p, %-20p, %5p\n", NULL, NULL, NULL, NULL);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("ptrs NULL: %p, %20p, %-20p, %5p\n", NULL, NULL, NULL, NULL);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 26.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("% i,% i,% 5i,% 5i,% -5i,% -5i\n", 42, -42, 42, -42, 42, -42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("% i,% i,% 5i,% 5i,% -5i,% -5i\n", 42, -42, 42, -42, 42, -42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 27.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("% -5.3i,% -5.3i,% 05i,% 05i\n", 42, -42, 42, -42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("% -5.3i,% -5.3i,% 05i,% 05i\n", 42, -42, 42, -42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 28.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("%+i,%+i,%+5i,%+5i,%+-5i,%+-5i\n", 42, -42, 42, -42, 42, -42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%+i,%+i,%+5i,%+5i,%+-5i,%+-5i\n", 42, -42, 42, -42, 42, -42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 29.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("%+-5.3i,%+-5.3i,%+05i,%+05i\n", 42, -42, 42, -42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%+-5.3i,%+-5.3i,%+05i,%+05i\n", 42, -42, 42, -42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 30.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("%#x,%#X,%#5x,%#-6X,%#05x\n", 42, -42, 42, -42, 42);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%#x,%#X,%#5x,%#-6X,%#05x\n", 42, -42, 42, -42, 42);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 31.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("%#x,%#X,%#5x,%#-6X,%#05x\n", 0, INT_MAX, INT_MIN, LONG_MAX, LONG_MIN);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%#x,%#X,%#5x,%#-6X,%#05x\n", 0, INT_MAX, INT_MIN, LONG_MAX, LONG_MIN);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 32.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("% d,% +d,% -d,% 0d,% .7d,% 3d.\n", 0, 0, 0, 0, 0, 0);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("% d,% +d,% -d,% 0d,% .7d,% 3d.\n", 0, 0, 0, 0, 0, 0);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 33.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("% d,% +d,% -d,% 0d,% .7d,% 3d.\n", LONG_MIN, LONG_MAX, INT_MIN, INT_MAX, 9223372036854775807LL, UINT_MAX);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("% d,% +d,% -d,% 0d,% .7d,% 3d.\n", LONG_MIN, LONG_MAX, INT_MIN, INT_MAX, 9223372036854775807LL, UINT_MAX);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 34.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}

	dup2(fd1, STDOUT_FILENO);
	m = printf("%5p,%2p,%-2p,%-2p,% .3p,% 5p,%-13p,%+-10p,%+012.30p\n", 1, -1, 1, -1, INT_MIN, INT_MAX, LONG_MIN, LONG_MAX, ULONG_MAX);
	fflush(stdout); dup2(fd2, STDOUT_FILENO);
	n = ft_printf("%5p,%2p,%-2p,%-2p,% .3p,% 5p,%-13p,%+-10p,%+012.30p\n", 1, -1, 1, -1, INT_MIN, INT_MAX, LONG_MIN, LONG_MAX, ULONG_MAX);
	if (n != m)
	{
		dup2(stdout_copy, STDOUT_FILENO);
		printf("\nwrong return 35.\tExpected: %d, Obtained: %d\n\n", m, n);
		fflush(stdout);
	}


	fflush(stdout);
	close(stdout_copy);
	close(fd1);
	close(fd2);
}
