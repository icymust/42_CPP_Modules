NAME = bureaucrat
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -Iinclude

SRCS = src/Bureaucrat.cpp src/main.cpp src/AForm.cpp src/ShrubberyCreationForm.cpp \
       src/RobotomyRequestForm.cpp src/PresidentialPardonForm.cpp src/Intern.cpp
HEADERS = include/AForm.hpp \
          include/Bureaucrat.hpp \
          include/ShrubberyCreationForm.hpp \
          include/RobotomyRequestForm.hpp \
          include/PresidentialPardonForm.hpp \
          include/Intern.hpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME):$(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJS): $(HEADERS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
