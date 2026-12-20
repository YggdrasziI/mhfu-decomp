/* unit_09A9D500: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9D500_lobby_task.
 */
typedef unsigned short u16;
typedef int s32;

extern void func_09A95EE8_lobby_task(s32 *, char *);
extern void func_09A9ED58_lobby_task(s32 *, char *, s32);

void func_09A9D500_lobby_task(s32 *a0, char *a1, s32 a2) {
    if (a0[0] == 0x24) {
        switch (a0[1]) {
        case 0x1D:
            func_09A9ED58_lobby_task(a0, a1, a2);
            *(u16 *)((char *)a0 + 0x3C) = 0xD;
            break;
        default:
            *(u16 *)((char *)a0 + 0x3C) = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(a0, a1);
    }
}
