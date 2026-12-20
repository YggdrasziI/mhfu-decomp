/* unit_09ABE178: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE178_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_08864348(char *, s32, f32);
extern void func_09ABDF80_lobby_task(char *, s32, char *);

void func_09ABE178_lobby_task(char *self, s32 id, f32 frame) {
    if (func_08864348(self + 0x80, 0, frame) != 0) {
        func_09ABDF80_lobby_task(self, id, self + 0x200);
    }
}
