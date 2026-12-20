/* unit_09ABF7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF7E8_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ABD3B8_lobby_task(char *, s32, s32);

void func_09ABF7E8_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(s32 *)(o + 0x414) = 8;
        ++*(u8 *)(o + 0x1D5);
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x484) = 0;
            func_09ABD3B8_lobby_task(o, 0, 0x64);
        }
        break;
    }
}
