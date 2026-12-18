typedef int s32;
typedef short s16;
typedef unsigned char u8;

void func_09D1B060_em02(char *a0, s16 a1, s16 a2, u8 *e) {
    switch (a1) {
    case 1:
        switch (a2) {
        case 0:
        case 1:
            if (*(u8 *)(a0 + 0x5AA) >= 3) e[3] = 0;
            break;
        case 2:
            if (*(u8 *)(a0 + 0x5AA) > 0) e[3] = 0;
            break;
        case 3:
            if (*(u8 *)(a0 + 0x5AA) >= 2) e[3] = 0;
            break;
        }
        break;
    case 3:
        switch (a2) {
        case 1:
        case 3:
            if (*(u8 *)(a0 + 0x5BA) >= 5) e[8] = 2;
            else e[8] = 1;
            break;
        case 7:
        case 8:
            if (*(u8 *)(a0 + 0x582) > 0) e[3] = 0;
            break;
        }
        break;
    case 4:
        switch (a2) {
        case 1:
            if (*(u8 *)(a0 + 0x5AA) < 3) e[3] = 0;
            break;
        case 2:
            if (*(u8 *)(a0 + 0x5AA) >= 2 || *(u8 *)(a0 + 0x5AA) <= 0) e[3] = 0;
            break;
        case 3:
            if (*(u8 *)(a0 + 0x5AA) < 2) e[3] = 0;
            break;
        case 0:
            if (*(u8 *)(a0 + 0x582) <= 0) e[3] = 0;
            break;
        }
        break;
    }
}
