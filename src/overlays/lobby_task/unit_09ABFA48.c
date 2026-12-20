/* unit_09ABFA48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFA48_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_09B22D70_lobby_task;
extern u8 func_09A9F6B0_lobby_task(char *, char *);
extern void func_09ABD0A0_lobby_task(char *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, s32);

void func_09ABFA48_lobby_task(char *o) {
    char *pl = D_09B22D70_lobby_task;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x482) = 1;
        ++*(u8 *)(o + 0x1D5);
        func_09ABD0A0_lobby_task(o, 0x28B, 8, 0);
        break;
    case 1:
        *(u8 *)(o + 0x482) = 1;
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09ABD0A0_lobby_task(o, 0x28C, 2, 0);
        }
        if (func_09A9F6B0_lobby_task(pl, o) == 1) {
            ++*(u8 *)(o + 0x1D5);
        }
        break;
    case 2:
        *(u8 *)(o + 0x482) = 1;
        ++*(u8 *)(o + 0x1D5);
        func_09ABD0A0_lobby_task(o, 0x28D, 2, 0);
        break;
    case 3:
        *(u8 *)(o + 0x482) = 1;
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09ABD0A0_lobby_task(o, 0x28A, 8, 0);
            *(s32 *)(o + 0x414) = 16;
            ++*(u8 *)(o + 0x1D5);
        }
        break;
    case 4:
        *(u8 *)(o + 0x482) = 1;
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(s32 *)(o + 0x414) = 0x80;
            ++*(u8 *)(o + 0x1D5);
        }
        break;
    case 5:
        if (--*(s32 *)(o + 0x414) <= 0) {
            func_09ABD3B8_lobby_task(o, 0, 0x69);
        }
        break;
    }
}
