#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09D2C2F0_em20(char *a0, s32 a1) {
    s32 n;
    u8 *p;
    s32 i;
    u8 *e;
    char *w = a0 + 0x790;

    n = (u8)func_08862748(*(char **)(a0 + 0x50), a1);
    p = func_08862768(*(char **)(a0 + 0x50), a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = *(u8 **)(a0 + 0x58) + *p * 16;
        e[3] = *(u8 *)(a0 + 0x230);
        switch (a1) {
        case 0:
            switch (i) {
            case 1:
                e[3] = 0;
                break;
            case 3:
                if (*(u8 *)(w + 0x4B) == 0) e[3] = 0;
                else e[3] = *(u8 *)(a0 + 0x230);
                break;
            }
            break;
        case 2:
            switch (i) {
            case 5:
                if (*(u8 *)(w + 0x4B) != 0) e[3] = 0;
                else e[3] = *(u8 *)(a0 + 0x230);
                break;
            case 6:
                e[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 0:
                if (*(u8 *)(w + 0x4B) == 0 || *(u8 *)(w + 0x38) == 0) e[3] = 0;
                else e[3] = *(u8 *)(a0 + 0x230);
                break;
            case 5: {
                u8 f = (*(s32 *)(a0 + 0x638) & 0x20) != 0;
                if (f && *(u8 *)(a0 + 0x298) != 5) e[3] = 0xFF;
                else e[3] = 0;
                break;
            }
            }
            break;
        }
    }
}
