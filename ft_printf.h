#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include "libft/libft.h"
# define FD 1

typedef struct s_flags
{
	char	zero;
	char	align;
	long	precision;
	size_t	width;
	// int sign;
}	t_flags;
/*
// From piscine
char	*ft_utoa_base(unsigned long nbr, const char *base);
// From libft
size_t	ft_strlen(const char *str);
char	*ft_itoa(int n);
int		ft_atoi(const char *nptr);
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
size_t	ft_putnstr_fd(char *s, int fd, size_t n);
void	ft_putnbr_fd(int n, int fd);
*/
// prints.c
int		print_char(char c, t_flags *flags);
int		print_str(char *str, t_flags *flags);
int		print_int(int n, t_flags *flags);
int		print_unsigned(unsigned long n, char c, t_flags *flags);
int		print_pointer(void *ptr, t_flags *flags);
// ft_printf_utils.c
void	reset_flags(t_flags *flags);
int		intlen(long long n);
size_t	pre_print_nbr_width(int n, t_flags *flags, size_t len);
size_t	pre_print_nbr_precision(int n, size_t i, t_flags *flags, size_t len);
size_t	post_print_nbr(t_flags *flags, size_t i, size_t len);
// ft_printf.c
int		ft_printf(const char *str, ...);

#endif