outfile: main_fun.o show_details.o modify_record.o save_exit.o student_detail.o delete_record.o rev_record.o sort_record.o
	cc main_fun.c show_details.c del_particular_detail.c modify_record.c save_exit.c student_detail.c delete_record.c rev_record.c sort_record.c  -o student
main_fun.o:main_fun.c
	cc -c main_fun.c
show_details.o:show_details.c
	cc -c show_details.c
modify_record.o:modify_record.c
	cc -c modify_record.c
save_exit.o:save_exit.c
	cc -c save_exit.c
student_detail.o:student_detail.c
	cc -c student_detail.c
delete_record.o:delete_record.c
	cc -c delete_record.c
rev_record.o:rev_record.c
	cc -c rev_record.c
sort_record.o:sort_record.c
	cc -c sort_record.c
