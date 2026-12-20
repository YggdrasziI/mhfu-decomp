/* unit_09ABFC38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFC38_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09ABFC38_lobby_task(char *o) {
    s32 r;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        switch (*(u8 *)(o + 0x1D6)) {
        case 0:
            *(s32 *)(o + 0x414) = (u8)func_088900C4(D_08A631A0, 1);
            ++*(u8 *)(o + 0x1D6);
            func_09ABD108_lobby_task(o, 0x3E9, 4, 0, 0);
            break;
        case 1:
            if (*(s32 *)(o + 0x414) != 0) {
                --*(s32 *)(o + 0x414);
            }
            if (*(s32 *)(o + 0x414) == 0) {
                r = func_088900C4(D_08A631A0, 1) % 100;
                if (r < 40) {
                    *(u8 *)(o + 0x1D5) = 0;
                    *(u8 *)(o + 0x1D6) = 0;
                } else if (r < 80) {
                    *(u8 *)(o + 0x1D5) = 1;
                    *(u8 *)(o + 0x1D6) = 0;
                } else {
                    *(u8 *)(o + 0x1D5) = 2;
                    *(u8 *)(o + 0x1D6) = 0;
                }
            }
            break;
        }
        break;
    case 1:
        switch (*(u8 *)(o + 0x1D6)) {
        case 0:
            func_09ABD108_lobby_task(o, 0x3ED, 4, 0, 0);
            ++*(u8 *)(o + 0x1D6);
            break;
        case 1:
            if ((*(u16 *)(o + 0xBC) & 1) == 0) {
                *(u8 *)(o + 0x1D5) = 0;
                *(u8 *)(o + 0x1D6) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (*(u8 *)(o + 0x1D6)) {
        case 0:
            func_09ABD108_lobby_task(o, 0x3EE, 4, 0, 0);
            ++*(u8 *)(o + 0x1D6);
            break;
        case 1:
            if ((*(u16 *)(o + 0xBC) & 1) == 0) {
                *(u8 *)(o + 0x1D5) = 0;
                *(u8 *)(o + 0x1D6) = 0;
            }
            break;
        }
        break;
    }
}
