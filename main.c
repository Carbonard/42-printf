#include "ft_printf.h"
#include <stdio.h>
int	main(void)
{
	int	n;
	int	m;

	m = printf("Hi, %i%d%c%s. In hexadecimal it's %X\n", 4, 2, ' ', "is cool", 42);
	n = ft_printf("Hi, %i%d%c%s. In hexadecimal it's %X\n", 4, 2, ' ', "is cool", 42);
	if (n != m)
		puts("wrong return 1");
	
	m = printf("Lets try with unsigned -1: %u. But hex(255)=%x\n", -1, 255);
	n = ft_printf("Lets try with unsigned -1: %u. But hex(255)=%x\n", -1, 255);
	if (n != m)
		puts("wrong return 2");
	
	m = printf("%05d.\n", 2);
	n = ft_printf("%05d.\n", 2);
	if (n != m)
		puts("wrong return 3");
	
	m = printf("hola%10sestas.\n", "que tal");
	n = ft_printf("hola%10sestas.\n", "que tal");
	if (n != m)
		puts("wrong return 4");
	
	m = printf("tu,%-10sque tal.\n", "hola, ");
	n = ft_printf("tu,%-10sque tal.\n", "hola, ");
	if (n != m)
		puts("wrong return 5");
	
	m = printf("%10cb\n", 'a');
	n = ft_printf("%10cb\n", 'a');
	if (n != m)
		puts("wrong return 6");
	
	m = printf("%-10cb\n", 'a');
	n = ft_printf("%-10cb\n", 'a');
	if (n != m)
		puts("wrong return 7");
	
	m = printf("%-10.6s, funny.\n", "Hahahahahaha");
	n = ft_printf("%-10.6s, funny.\n", "Hahahahahaha");
	if (n != m)
		puts("wrong return 8");
	
	m = printf("%10.4s, (not so) funny.\n", "Hahahahahaha");
	n = ft_printf("%10.4s, (not so) funny.\n", "Hahahahahaha");
	if (n != m)
		puts("wrong return 9");
	
	m = printf(".%10.4d.\n", 42);
	n = ft_printf(".%10.4d.\n", 42);
	if (n != m)
		puts("wrong return 10");
	
	m = printf(".%-10.4d.\n", 42);
	n = ft_printf(".%-10.4d.\n", 42);
	if (n != m)
		puts("wrong return 11");
	
	m = printf(".%d.\n", 0);
	n = ft_printf(".%d.\n", 0);
	if (n != m)
		puts("wrong return 12");
	
	m = printf(".%.0d.\n", 0);
	n = ft_printf(".%.0d.\n", 0);
	if (n != m)
		puts("wrong return 13");
	
	m = printf(".%p.\n", &n);
	n = ft_printf(".%p.\n", &n);
	if (n != m)
		puts("wrong return 14");
	
	m = printf(".%*.*i.\n", 10, 4, n);
	n = ft_printf(".%*.*i.\n", 10, 4, n);
	if (n != m)
		puts("wrong return 15");
	
	m = printf(".%-10.*s.\n", 6, "strings");
	n = ft_printf(".%-10.*s.\n", 6, "strings");
	if (n != m)
		puts("wrong return 16");
	
	m = printf(".%-*p.\n", 20, &m);
	n = ft_printf(".%-*p.\n", 20, &m);
	if (n != m)
		puts("wrong return 17");
	
	m = printf(".%*p.\n", 20, &m);
	n = ft_printf(".%*p.\n", 20, &m);
	if (n != m)
		puts("wrong return 18");

	m = printf("This %.2s %-.2s %10s %-5.4s. %*.*s %.06s\n", "is not", "a", "string", "testttt", 8, 4, "Needsssss", "more text");
	n = ft_printf("This %.2s %-.2s %10s %-5.4s. %*.*s %.06s\n", "is not", "a", "string", "testttt", 8, 4, "Needsssss", "more text");
	if (n != m)
		puts("wrong return 19");

	m = printf("ints %d, %.3i, %4.d, %5.3i, %*.0d, %0i, %5.*i, %0*d, %-*i, %-5.4d, %4.2i, %2.4d, %2.6d, %6.2i.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	n = ft_printf("ints %d, %.3i, %4.d, %5.3i, %*.0d, %0i, %5.*i, %0*d, %-*i, %-5.4d, %4.2i, %2.4d, %2.6d, %6.2i.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	if (n != m)
		puts("wrong return 20");

	m = printf("unsig %u, %.3u, %4.u, %5.3u, %*.0u, %0u, %5.*u, %0*u, %-*u, %-5.4u, %4.2u, %2.4u, %2.6u, %6.2u.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	n = ft_printf("unsig %u, %.3u, %4.u, %5.3u, %*.0u, %0u, %5.*u, %0*u, %-*u, %-5.4u, %4.2u, %2.4u, %2.6u, %6.2u.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 424242, 424242, 4242, 4242);
	if (n != m)
		puts("wrong return 21");

	m = printf("hex %x, %.3x, %4.x, %5.3x, %*.0x, %0x, %5.*x, %0*x, %-*x, %-5.4x, %4.2x, %2.4x, %2.6x, %6.2x.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 11259375, 999900, 4000, 2500);
	n = ft_printf("hex %x, %.3x, %4.x, %5.3x, %*.0x, %0x, %5.*x, %0*x, %-*x, %-5.4x, %4.2x, %2.4x, %2.6x, %6.2x.\n",42, 42, 0, 0, 2, 0, 42, 3, 42, 4, 42, 5, 42, 42, 11259375, 999900, 4000, 2500);
	if (n != m)
		puts("wrong return 22");

	m = printf("ptrs %p, %20p, %-20p, %5p\n", &n, &n, &m, &n);
	n = ft_printf("ptrs %p, %20p, %-20p, %5p\n", &n, &n, &m, &n);
	if (n != m)
		puts("wrong return 23");

	m = printf("More hex: %.3u, %.4u\n", 42, 424242);
	n = ft_printf("More hex: %.3u, %.4u\n", 42, 424242);
	if (n != m)
		puts("wrong return 24");
	
	// The following tests must be copmpile with NO error flags (-Werror, ...)

	// m = printf("que?%0-10i.\n", 42);
	// n = ft_printf("que?%0-10i.\n", 42);
	// if (n != m)
	// 	puts("wrong return c1");
	
	// m = printf("que?%-010i.\n", 42);
	// n = ft_printf("que?%-010i.\n", 42);
	// if (n != m)
	// 	puts("wrong return c2");
	
	// m = printf(".%--10.00i.\n", 21);
	// n = ft_printf(".%--10.00i.\n", 21);
	// if (n != m)
	// 	puts("wrong return c3");
	// return (0);
	
	// m = printf(".%0010.010i.\n", n);
	// n = ft_printf(".%0010.010i.\n", n);
	// if (n != m)
	// 	puts("wrong return c4");
}
