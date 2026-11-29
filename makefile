exe:stud_main.o stud_show.o stud_add.o stud_delete.o stud_mod.o stud_save.o sort_record.o reverse_link.o delete_all.o
	cc $^ -o $@
stud_main.o:stud_main.c
	cc  -c $^
stud_show.o:stud_show.c
	 cc  -c $^
stud_add.o:stud_add.c
	 cc  -c $^
stud_delete.o:stud_delete.c
	cc -c $^
stud_mod.o:stud_mod.c
	cc -c $^
stud_save.o:stud_save.c
	cc -c $^
sort_record.o:sort_record.c
	cc -c $^
reverse_link.o:reverse_link.c
	cc -c $^
delete_all.o:delete_all.c
	cc -c $^
clear:
	@echo"clearing up..."
	@rm -rv *.o
