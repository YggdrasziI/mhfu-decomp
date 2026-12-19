/* unit_09D1ACB0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ACB0_em17.
 */
typedef short s16;
typedef unsigned char u8;

void func_09D1ACB0_em17(char *p, s16 a1, s16 a2, u8 *e) {
    switch (a1) {
    case 0:
        switch (a2) {
        case 3:
            e[3] = 0;
            break;
        }
        break;
    case 1:
        switch (a2) {
        case 2:
            if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
            break;
        }
        break;
    case 2:
        switch (a2) {
        case 4:
            if (*(u8 *)(p + 0x5B2) > 1) e[3] = 0;
            break;
        case 5:
            if (*(u8 *)(p + 0x5B2) > 0) e[3] = 0;
            break;
        case 6:
            e[3] = 0;
            break;
        case 7:
            if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
            break;
        }
        break;
    case 3:
        switch (a2) {
        case 0:
            if (*(u8 *)(p + 0x5B2) < 2) e[3] = 0;
            break;
        case 1:
            if (*(u8 *)(p + 0x5B2) == 0) e[3] = 0;
            break;
        }
        break;
    }
}
