/* unit_09ABF9E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF9E0_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ABD0A0_lobby_task(char *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, s32);

void func_09ABF9E0_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        ++*(u8 *)(o + 0x1D5);
        func_09ABD0A0_lobby_task(o, 0x28E, 10, 0);
        break;
    case 1:
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09ABD3B8_lobby_task(o, 0, 0x69);
        }
        break;
    }
}
