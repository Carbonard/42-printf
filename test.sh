echo -e '\033[33m------------------------------------------'
echo -e '\033[34mNorminette:\033[31m'
norminette *.c *.h | grep "Error!"
echo -e "\033[0;32mNorminette checked\033[0m"

make

#cc -Werror -Wextra -Wall main.c libftprintf.a && echo -e '\033[34mPossible wrong returns:\033[31m' && ./a.out
cc main.c libftprintf.a 2>>/dev/null && echo -e '\033[34mPossible wrong returns:\033[31m' && ./a.out

echo -e '\033[34mPossible letal errors:\033[31m'
diff pf.txt ft_pf.txt | cat -e
echo -e "\033[0;32mFirst test finished\033[0m"

echo ""

cc main_no_cc_flags.c libftprintf.a 2>>/dev/null && echo -e '\033[34mPossible wrong returns:\033[31m' && ./a.out
echo -e '\033[34mPossible senseless errors:\033[31m'
diff pf.txt ft_pf.txt | cat -e
echo -e "\033[32mSecond test finished\033[0m"

make fclean

rm -f pf.txt ft_pt.txt
