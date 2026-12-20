/* unit_09ABEDA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEDA0_lobby_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern char *D_09B22D70_lobby_task;
extern void func_09ABD0A0_lobby_task(char *, s32, s32, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, s32);

void func_09ABEDA0_lobby_task(char *o, s32 kind) {
    char *pl = D_09B22D70_lobby_task;

    if (*(u8 *)(o + 0x480) == 4 && *(s32 *)pl == 14) {
        *(u8 *)(o + 0x484) = 0;
        func_09ABD3B8_lobby_task(o, 0, 0x64);
        return;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        ++*(u8 *)(o + 0x1D5);
        switch ((s8)kind) {
        case 0:
            func_09ABD0A0_lobby_task(o, 1, 8, 0);
            break;
        case 1:
            func_09ABD108_lobby_task(o, 0x3E9, 8, 0, 0);
            break;
        case 2:
            func_09ABD0A0_lobby_task(o, 0x3F, 8, 0);
            break;
        case 3:
            func_09ABD0A0_lobby_task(o, 0x35A, 8, 0);
            break;
        }
        break;
    case 1:
        break;
    }
}
