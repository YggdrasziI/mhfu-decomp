/* unit_09AAAC60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAAC60_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAE270_lobby_task(char *);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);

void func_09AAAC60_lobby_task(char *p) {
    u16 n;

    if ((s32)((*(s32 *)(p + 0x10F8) & 1) != 0) == 1) {
        func_09AAEEA8_lobby_task(p, 0, 0xC);
        func_09AAE270_lobby_task(p);
        return;
    }
    if (*(s32 *)(p + 0x3F4) >= 0xF0 && *(u8 *)(p + 0x4E0) == 1 && *(u16 *)(p + 0x324) != 0x3F) {
        func_088D5C74(p, 0x3F, 2, 0);
    } else {
        n = *(u16 *)(p + 0x324);
        if (n != 1 && n != 0x3F) {
            if (n == 0xCF || n == 0x26E) {
                func_09AAF0B0_lobby_task(p, 0, 0xC, 0);
            } else {
                func_09AAF0B0_lobby_task(p, 0, 4, 0);
            }
        }
    }
    func_09AAE270_lobby_task(p);
}
