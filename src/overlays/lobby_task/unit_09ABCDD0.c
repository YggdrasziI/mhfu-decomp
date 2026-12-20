/* unit_09ABCDD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABCDD0_lobby_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09C57BA0(char *, s32);

void func_09ABCDD0_lobby_task(char *self) {
    switch (*(u8 *)(self + 0x1E8)) {
    case 0:
        func_09C57BA0(self, 1);
        break;
    case 1:
    case 2:
    case 4:
    case 3:
        func_09C57BA0(self, 0);
        break;
    }
}
