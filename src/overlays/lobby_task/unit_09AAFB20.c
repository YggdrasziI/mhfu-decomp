/* unit_09AAFB20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFB20_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);

void func_09AAFB20_lobby_task(char *p) {
    *(s32 *)(p + 0x614) |= 4;
    if ((s32)((*(s32 *)(p + 0x614) & 0x40) != 0) == 1) {
        *(s32 *)(p + 0x614) |= 8;
        func_09AAEE70_lobby_task(p, 0, 5, 0x10);
    }
}
