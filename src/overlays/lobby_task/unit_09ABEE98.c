/* unit_09ABEE98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEE98_lobby_task.
 */
typedef int s32;
typedef unsigned char u8;

extern void func_09ABD0A0_lobby_task(char *, s32, s32, s32);

void func_09ABEE98_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        ++*(u8 *)(o + 0x1D5);
        func_09ABD0A0_lobby_task(o, 0x293, 8, 0);
        break;
    case 1:
        break;
    }
}
