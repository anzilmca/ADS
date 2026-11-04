#include <stdio.h>

int u[10], a[10], b[10], n;

void display(int x[]) {
    int i;

    printf("{");
    for (i = 0; i < n; i++) {
        printf("%d", x[i]);
    }
    printf("}");
}

void bitdis(int x[]) {
    int i, first = 1;

    printf("{");

    for (i = 0; i < n; i++) {
        if (x[i] == 1) {
            if (!first)
                printf(",");
            printf("%d", u[i]);
            first = 0;
        }
    }

    printf("}");
}

int pos(int x) {
    int i;

    for (i = 0; i < n; i++) {
        if (u[i] == x)
            return i;
    }

    return -1;
}

void setunion() {
    int i, first = 1;

    printf("\nUnion: {");

    for (i = 0; i < n; i++) {
        if ((a[i] | b[i]) == 1) {
            if (!first)
                printf(",");
            printf("%d", u[i]);
            first = 0;
        }
    }

    printf("}\n");
}

void intersect() {
    int i, first = 1;

    printf("Intersection: {");

    for (i = 0; i < n; i++) {
        if ((a[i] & b[i]) == 1) {
            if (!first)
                printf(",");
            printf("%d", u[i]);
            first = 0;
        }
    }

    printf("}\n");
}

void setdiff() {
    int i, first = 1;

    printf("Set Difference (A-B): {");

    for (i = 0; i < n; i++) {
        if (a[i] == 1 && b[i] == 0) {
            if (!first)
                printf(",");
            printf("%d", u[i]);
            first = 0;
        }
    }

    printf("}\n");
}

int main() {
    int i, p, x, index;

    printf("Enter the size of universal set: ");
    scanf("%d", &n);

    printf("Enter elements of universal set: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &u[i]);
        a[i] = 0;
        b[i] = 0;
    }

    printf("Enter the size of set 1: ");
    scanf("%d", &p);

    printf("Enter elements of set 1: ");
    for (i = 0; i < p; i++) {
        scanf("%d", &x);

        index = pos(x);

        if (index != -1)
            a[index] = 1;
    }

    printf("Enter the size of set 2: ");
    scanf("%d", &p);

    printf("Enter elements of set 2: ");
    for (i = 0; i < p; i++) {
        scanf("%d", &x);

        index = pos(x);

        if (index != -1)
            b[index] = 1;
    }

    printf("\nUniversal Set: ");
    bitdis((int[]){1, 1, 1, 1, 1});

    printf("\nSet 1 Bit String: ");
    display(a);

    printf("\nSet 2 Bit String: ");
    display(b);

    printf("\nSet 1: ");
    bitdis(a);

    printf("\nSet 2: ");
    bitdis(b);

    setunion();
    intersect();
    setdiff();

    return 0;
}

