#ifndef MINISHELL_H
# define MINISHELL_H

# include <stdio.h>
# include <stdlib.h>
//TODO: remove
# include <string.h>
# include <readline/readline.h>
# include <readline/history.h>
# include <sys/wait.h>
# include <signal.h>

typedef struct	s_shell
{
	char	*line;
	char	**env;
	int		exit_status;
}	t_shell;

#endif