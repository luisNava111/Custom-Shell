#include "draw.h"

void drawTriangle(char c) {
	int height = 5;

	printf("\n");

	for (int i = 0; i < height; i++) {
		for (int j = 0; j < height - i - 1; j++) {
			printf(" ");
		}

		for (int j = 0; j < 2 * i + 1; j++) {
			printf("%c", c);
		}

		printf("\n");
	}
}

void drawSquare(char c) {
	int size = 5;

	printf("\n");

	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			printf("%c", c);
		}
		printf("\n");
	}
}

void drawHeart(char c) {
int size = 6;

    for (int i = size/2; i <= size; i += 2) {
        for (int j = 1; j < size - i; j += 2) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            printf("%c", c);
        }

        for (int j = 1; j <= size - i; j++) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            printf("%c", c);
        }

        printf("\n");
    }

    for (int i = size; i >= 1; i--) {
        for (int j = i; j < size; j++) {
            printf(" ");
        }

        for (int j = 1; j <= (i * 2) - 1; j++) {
            printf("%c", c);
        }

        printf("\n");
    }	
}

void drawCircle(char c) {
	int radius = 4;

    for (int y = -radius; y <= radius; y++) {
        for (int x = -radius; x <= radius; x++) {
            if (x*x + y*y <= radius*radius) {
                printf("%c", c);
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

void draw(char* shape, char character) {
	if (strcmp(shape, "triangle") == 0) {
		drawTriangle(character);
	} else if (strcmp(shape, "circle") == 0) {
		drawCircle(character);
	} else if (strcmp(shape, "heart") == 0) {
		drawHeart(character);
	} else {	
		drawSquare(character);
	}
}

