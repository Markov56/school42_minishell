#include "minishell.h"

int	main(int argc, char **argv, char **envp)
{
	//TODO: remove
	(void)argc;
	(void)argv;

	t_shell shell;

	shell.env = envp;
	shell.exit_status = 0;

	while (1)
	{
		shell.line = readline("minishell$ ");
		if (!shell.line)
			break;
		//TODO: libft
		if (strlen(shell.line) > 0)
			add_history(shell.line);
		printf("cmd: %s\n", shell.line);
		free(shell.line);
	}

	printf(" VseGo horosheGo\n");
	//TODO: rl_
	clear_history();
	return (EXIT_SUCCESS);
}