my_project: main.o helper.o ; gcc main.o helper.o -o my_project
main.o: main.c helper.h ; gcc -g -Wall -c main.c
helper.o: helper.c helper.h ; gcc -g -Wall -c helper.c
clean: ; rm -f main.o helper.o my_project

