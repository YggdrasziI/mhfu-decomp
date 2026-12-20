/* unit_09AAF7A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF7A0_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865A9C(char *, s32);
extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);

void func_09AAF7A0_lobby_task(char *p) {
    func_08865A9C(p, 0x20000);
    func_09AAEE70_lobby_task(p, 0, 0xB, 0);
}
