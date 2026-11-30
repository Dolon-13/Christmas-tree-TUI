#include <stdio.h>
#include <unistd.h>

int main() {

	//Обозначаем коды для разных цветов
	const char *RESET = "\x1b[0m";
	const char *GREEN = "\x1b[32m";
	const char *BLUE = "\x1b[34m";
	const char *WHITE_BLUE = "\x1b[36m";
	const char *BROWN = "\x1b[93m";  
	const char *RED = "\x1b[31m";
	const char *YELLOW = "\x1b[33m";  
	const char *TINSEL = "\x1b[93m";
	const char *GARLAND = "\x1b[31m";
	const char *GARLAND_2 = "\x1b[35m";
	const char *PURPLE = "\x1b[35m";
	const char *WHITE = "\x1b[37m";
	const char *BLACK = "\x1b[30m";

	int frame = 0;
	for(;;) {
		// Цикл обновления цветов
		switch (frame % 3) {
			case 0:
				GARLAND = RED;
				GARLAND_2 = BLUE;
				break;
			case 1:
				GARLAND = YELLOW;
				GARLAND_2 = PURPLE;
				break;
			case 2:
				GARLAND = BLUE;
				GARLAND_2 = RED;
				break;
        }
		// Цикл отрисовки елочки
		printf("\x1b[2J"); // Очищаем терминал
    printf("\x1b[?25l"); // Делаем курсор невидимым
		printf("\x1b[H"); // Перемещаем курсор в самое начало
		printf("                     %s,%s\n", YELLOW, RESET);
		printf("                   %s_/^\\_%s\n", YELLOW, RESET);
		printf("                  %s<     >%s\n", YELLOW, RESET);
		printf("                   %s/.-.\\%s          \n", YELLOW, RESET);
		printf("                   %s`%s/%s&%s\\%s`%s                    \n", YELLOW, GREEN, YELLOW, GREEN, YELLOW, RESET);
		printf("                  %s,%s@%s.*;%s@%s,%s\n", GREEN, BLUE, GREEN, RED, GREEN, RESET);
		printf("                 %s/_%so%s.I %s%%%s_\\%s     \n", GREEN, GARLAND, BROWN, PURPLE, GREEN, RESET );
		printf("                %s(`'--:%so%s(%s_%s@%s;%s\n", TINSEL, GARLAND, GREEN, TINSEL, WHITE_BLUE, GREEN, RESET);
		printf("               %s/%s`%s;%s--.,__ `')%s              \n", GREEN, TINSEL, GREEN, TINSEL, RESET);
		printf("              %s;%s@%s`%so %s%% %sO%s,*`'`%s&%s\\%s\n", GREEN, BLUE, YELLOW, GARLAND, RED, GARLAND_2, GREEN, BROWN, GREEN, RESET);
		printf("             %s(`'--)_%s@ %s;%so %s%%%s'%s()%s\\%s       \n", TINSEL, PURPLE, GREEN, GARLAND, BLUE, GREEN, RED, GREEN, RESET);
		printf("             %s/%s`;--._`''--._%sO%s'%s@%s;%s\n", GREEN, TINSEL, GARLAND_2, GREEN, YELLOW, GREEN, RESET);
		printf("            %s/%s&%s*,%s()%s~%so%s`;-.,_ `\"\"`)%s\n", GREEN, RED, GREEN, BROWN, BLUE, GARLAND, TINSEL, RESET);
		printf("            %s/`,%s@%s ;%s+%s& %s() %so%s*`;-';\\%s\n", GREEN, RED, GREEN, YELLOW, PURPLE, WHITE, GARLAND, GREEN, RESET);
		printf("           %s(`\"\"--.,_%sO %s+%s%% %s@%s' %s&%s()%s\\%s\n", TINSEL, GARLAND_2, BROWN, PURPLE, RED, GREEN, BLUE, WHITE_BLUE, GREEN, RESET);
		printf("           %s/%s-.,_    ``''--....-'`)%s   \n", GREEN, TINSEL, RESET);
		printf("           %s/%s@%s%%%s;%so%s`:;%s'--,.__   __.'%s\\%s\n", GREEN, PURPLE, WHITE, GREEN, GARLAND, GREEN, TINSEL, GREEN, RESET);
		printf("          %s;*,%s&%s()%s; %s@ %s%% %s&%s^;~`\"`%so%s;%s@%s()%s;          \n", GREEN, YELLOW, BLUE, GREEN, WHITE_BLUE, RED, BROWN, GREEN, GARLAND, GREEN, RED, PURPLE, RESET);
		printf("          %s/%s()%s; %so%s^~; %s& %s()%s.%so%s@%s*%s&%s`;%s&%s%%%sO%s\\%s\n", GREEN, RED, GREEN, GARLAND, GREEN, YELLOW, PURPLE, GREEN, GARLAND, WHITE_BLUE, GREEN, BROWN, GREEN, BLUE, WHITE, GARLAND_2, GREEN, RESET);
		printf("          %s`\"=\"==\"\"==%s,,,.,%s=\"==\"===\"`%s\n", GREEN, BROWN, GREEN, RESET);
		printf("       __.----.---''%s#####%s---...___...-----._\n", BROWN, RESET);
		//printf("FRAME = %d\n", frame);
		fflush(stdout); //Выводим накопившийся буфер
		frame++;
                usleep(1000000);  // 1 000 000 микросекунд = 1 секунда 	
		if (frame == 3) {
	        	frame = 0;
		}
	}
	return 0;
}
