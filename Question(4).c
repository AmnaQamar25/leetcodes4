#include <stdio.h>

struct box {
    int length;
    int width;
    int height;
};

int main(){

    int n,i;
    scanf("%d", &n);
    struct box b;

    for (i = 0; i < n; i++) {
        scanf("%d %d %d", &b.length, &b.width, &b.height);
        if (b.height < 41) {
            int volume = b.length * b.width * b.height;
            printf("%d\n", volume);
        }
    }

    return 0;
}

