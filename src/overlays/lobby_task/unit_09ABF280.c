/* unit_09ABF280: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF280_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern char *D_09B22D70_lobby_task;
extern void func_09ABD0A0_lobby_task(char *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, s32);

void func_09ABF280_lobby_task(char *o, s32 kind) {
    char *pl = D_09B22D70_lobby_task;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        ++*(u8 *)(o + 0x1D5);
        switch ((s8)kind) {
        case 0:
            func_09ABD0A0_lobby_task(o, 0x291, 8, 0);
            break;
        case 1:
            func_09ABD0A0_lobby_task(o, 0x290, 8, 0);
            break;
        }
        break;
    case 1:
        if (*(s32 *)pl == 6) {
            func_09ABD3B8_lobby_task(o, 0, 0x65);
        }
        break;
    }
}
