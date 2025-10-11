make
cc main.c libftprintf.a libft/libft.a && ./a.out
echo -e '\033[31mPosible errors:\033[0m'
diff pf.txt ft_pf.txt | cat -e
echo -e "\033[0;31mTest finished\033[0m"
