#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern void func_09D206D0_em55(char *, u8 *, u16);

void func_09D208C8_em55(char *a0, s16 a1) {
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
            case 0:
                func_09D206D0_em55(a0, (u8 *)e, 5);
                break;
            case 1:
                func_09D206D0_em55(a0, (u8 *)e, 6);
                break;
            case 2:
                func_09D206D0_em55(a0, (u8 *)e, 3);
                break;
            case 3:
                func_09D206D0_em55(a0, (u8 *)e, 4);
                break;
            }
            break;
        case 4:
            switch (i) {
            case 1:
                if (*(u8 *)(a0 + 0x592) >= 2) e[3] = 0;
                break;
            case 2:
                if (*(u8 *)(a0 + 0x592) < 2) e[3] = 0;
                break;
            case 3:
                if (*(u8 *)(a0 + 0x592) >= 4) e[3] = 0;
                break;
            case 4:
                if (*(u8 *)(a0 + 0x592) < 4) e[3] = 0;
                break;
            case 5:
                if (*(u8 *)(a0 + 0x592) >= 4) e[3] = 0;
                break;
            case 6:
                if (*(u8 *)(a0 + 0x592) < 4) {
                    e[3] = 0;
                    e[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
