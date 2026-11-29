#include <stdio.h>
#include <unistd.h>

// Обозначаем цвета для елочки
#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define BROWN   "\033[33m"   
#define RED     "\033[31m"
#define BALL     "\033[31m"
#define YELLOW  "\033[93m"   
int main() {
	int frame = 0;
	for(int i; i < 1; i++) {
		// Цикл обновления цветов
		// Цикл отрисовки елочки
		//printf("\033[2J"); // Очищаем терминал
		//printf("\033[H"); // Перемещаем курсор в самое начало

		printf("                     %s,%s\n", YELLOW, RESET);
		printf("                   %s_/^\\_%s\n", YELLOW, RESET);
		printf("                  %s<     >%s\n", YELLOW, RESET);
		printf("                   %s/.-.\\%s          \n", YELLOW, RESET);
		printf("                   %s`%s%s/&\\%s%s`%s                    \n", YELLOW, RESET, GREEN, RESET, YELLOW, RESET);
		printf("                  %s,%s%s@%s%s.*;%s%s@%s%s,%s\n", GREEN, RESET, BALL, RESET, GREEN, RESET, BALL, RESET, GREEN, RESET);
		printf("                 /_o.I %%_\\     \n");
		printf("                (`'--:o(_@;\n");
		printf("               /`;--.,__ `')              \n");
		printf("              ;@`o %% O,*`'`&\\\n");
		printf("             (`'--)_@ ;o %%'()\\       \n");
		printf("             /`;--._`''--._O'@;\n");
		printf("            /&*,()~o`;-.,_ `\"\"`)\n");
		printf("            /`,@ ;+& () o*`;-';\\\n");
		printf("           (`\"\"--.,_0 +%% @' &()\\\n");
		printf("           /-.,_    ``''--....-'`)   \n");
		printf("           /@%%;o`:;'--,.__   __.'\\\n");
		printf("          ;*,&(); @ %% &^;~`\"`o;@();          \n");
		printf("          /(); o^~; & ().o@*&`;&%%O\\\n");
		printf("          `\"=\"==\"\"==,,,.,=\"==\"===\"`\n");
		printf("       __.----.---''#####---...___...-----._\n");
		/*fflush(stdout);
                usleep(100000*5);  // 100 000 микросекунд = 100 миллисекунд
		printf("\033[H");
		printf("%sОНО%s РАБОТАЕТ", GREEN, RESET);
		fflush(stdout);
                usleep(100000*5);  // 100 000 микросекунд = 100 миллисекунд */

	}
	return 0;
}
