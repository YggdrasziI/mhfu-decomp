#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09D2C178_em20(char *a0, s32 a1) {
    s32 n;
    u8 *p;
    s32 i;
    char *e;

    n = (u8)func_08862748(*(char **)(a0 + 0x50), a1);
    p = func_08862768(*(char **)(a0 + 0x50), a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = *(char **)(a0 + 0x58) + *p * 16;
        e[3] = *(u8 *)(a0 + 0x230);
        switch (a1) {
        case 0:
            switch (i) {
            case 5:
                if (!(*(u8 *)(a0 + 0x2B8) & 1)) e[3] = 0;
                break;
            case 6:
                e[3] = 0;
                break;
            }
            break;
        case 1:
            switch (i) {
            case 0:
                break;
            case 1:
                e[3] = 0;
                break;
            case 2:
            case 3:
                if (!(*(u8 *)(a0 + 0x2B8) & 1)) e[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 0:
                e[3] = 0;
                break;
            case 3:
                if (*(u8 *)(a0 + 0x5B2) >= 2) e[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 0:
                if (*(u8 *)(a0 + 0x5B2) < 2) e[3] = 0;
                break;
            }
            break;
        }
    }
}
