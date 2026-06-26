# PUSH_SWAP
NAME = push_swap
NAME_ARGS = int1 int2 ... intn or \"int1 int2 ... intn\"
BONUS_NAME = checker
BONUS_ARGS = $(NAME_ARGS)\nop1\nop2\n...\nopn

# Source files
SRC_DIR = srcs/
SRC_FILES = cost.c \
			main.c \
			maths.c \
			push_ops.c \
			rev_rotate_ops.c \
			rotate_ops.c \
			sorting_utils.c \
			sorting.c \
			stack_utils.c \
			swap_ops.c
SRC = $(addprefix $(SRC_DIR), $(SRC_FILES))
SRC_BONUS_DIR = bonus/
SRC_BONUS_FILES = checker_bonus.c \
					op_mgr_bonus.c \
					push_ops_bonus.c \
					rev_rotate_ops_bonus.c \
					rotate_ops_bonus.c \
					stack_utils_bonus.c \
					swap_ops_bonus.c \
					utils_bonus.c
SRC_BONUS = $(addprefix $(SRC_BONUS_DIR), $(SRC_BONUS_FILES))

# Object files
OBJ_DIR = objs/
OBJ := $(addprefix $(OBJ_DIR), $(SRC_FILES:%.c=%.o))
OBJ_BONUS := $(addprefix $(OBJ_DIR), $(SRC_BONUS_FILES:%.c=%.o))

# Includes and libraries
#	Header files
INC_DIR = includes/

#	Libft
LIBFT_DIR = libft/
LIBFT = $(addprefix $(LIBFT_DIR), libft.a)

# Compiling setup
CC = cc
CFLAGS = -Wall -Wextra -Werror -g
CPPFLAGS = -I$(INC_DIR) -I$(LIBFT_DIR)

# Font styles (ANSI escape codes)
DEFAULT = \033[0m
WHITE = \033[37m
RED = \033[91m
GREEN = \033[92m
YELLOW = \033[93m
CYAN = \033[96m
UNDERLINE = \033[4m
DOUBLE_UL = \033[21m
UNDERLINE_E = \033[24m
BOLD = \033[1m
BOLD_E = \033[22m
ITALIC = \033[3m
ITALIC_E = \033[23m
BLINK = \033[5m
BLINK_E = \033[25m
INVERTED = \033[7m
INVERTED_E = \033[27m

all:
	@len=$$(echo "$(NAME)" | wc -m); pad=$$((len+13)); \
	echo "$(CYAN)$(BOLD)╔$$(printf '═%.0s' $$(seq 1 $$pad))╗"; \
	echo "║ Welcome to $(NAME)! ║"; \
	echo "╚$$(printf '═%.0s' $$(seq 1 $$pad))╝$(DEFAULT)"
	@echo "$(CYAN)$(BOLD)We are about to compile everything for you, this may take a while.$(DEFAULT)"
	@$(MAKE) --no-print-directory $(NAME)

$(LIBFT):
	@echo "$(YELLOW)Compiling libft...$(DEFAULT)"
	@$(MAKE) -s -C libft/
	@echo "$(GREEN)Libft compiled!$(DEFAULT)"

$(NAME): $(LIBFT) $(OBJ)
	@echo "$(GREEN)All sources compiled!$(DEFAULT)"
	@echo "$(YELLOW)Linking $@...$(DEFAULT)"
	@$(CC) $(CFLAGS) $(OBJ) -Llibft -lft -o $@
	@echo "$(GREEN)SUCCESS! You can now use $(BOLD)$(ITALIC)'./$@ $(NAME_ARGS)'$(DEFAULT)"

$(OBJ_DIR)%.o: $(SRC_DIR)%.c
	@mkdir -p $(OBJ_DIR)
	@echo "$(YELLOW)Compiling $<...$(DEFAULT)"
	@$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

bonus:
	@len=$$(echo "$(NAME)" | wc -m); pad=$$((len+23)); \
	echo "$(CYAN)$(BOLD)╔$$(printf '═%.0s' $$(seq 1 $$pad))╗"; \
	echo "║ Welcome to the $(NAME) bonus! ║"; \
	echo "╚$$(printf '═%.0s' $$(seq 1 $$pad))╝$(DEFAULT)"
	@echo "$(CYAN)$(BOLD)We are about to compile everything for you, this may take a while.$(DEFAULT)"
	@$(MAKE) --no-print-directory $(BONUS_NAME)

$(BONUS_NAME): $(LIBFT) $(OBJ_BONUS)
	@echo "$(GREEN)All sources compiled for the bonus!$(DEFAULT)"
	@echo "$(YELLOW)Linking $(BONUS_NAME)...$(DEFAULT)"
	@$(CC) $(CFLAGS) $(OBJ_BONUS) -Llibft -lft -o $(BONUS_NAME)
	@echo "$(GREEN)SUCCESS! You can now use $(BOLD)$(ITALIC)'./$(BONUS_NAME) $(BONUS_ARGS)'$(DEFAULT)"

$(OBJ_DIR)%.o: $(SRC_BONUS_DIR)%.c
	@mkdir -p $(OBJ_DIR)
	@echo "$(YELLOW)Compiling $<...$(DEFAULT)"
	@$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	@echo "$(YELLOW)Erasing objects...$(DEFAULT)"
	@rm -rf $(OBJ_DIR)
	@echo "$(YELLOW)Cleaning libft...$(DEFAULT)"
	@$(MAKE) -s clean -C libft/
	@echo "$(GREEN)Cleaned!$(DEFAULT)"

fclean: clean
	@echo "$(YELLOW)Erasing $(NAME)...$(DEFAULT)"
	@rm -rf $(NAME)
	@test -e $(BONUS_NAME) && echo "$(YELLOW)Erasing $(BONUS_NAME)...$(DEFAULT)" || true
	@rm -rf $(BONUS_NAME)
	@echo "$(YELLOW)Erasing libft.a...$(DEFAULT)"
	@$(MAKE) -s fclean -C libft/
	@echo "$(GREEN)Everything fully cleaned!$(DEFAULT)"

re: fclean all

.PHONY: all clean fclean re bonus
