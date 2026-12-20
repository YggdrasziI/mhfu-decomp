/* unit_09AAFE30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFE30_lobby_task.
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865ADC(char *, s32, s32, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_088DAA54(char *);
extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);

void func_09AAFE30_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_088D5C74(o, 0x26F, 6, 0);
        *(s32 *)(o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        return;
    case 1:
        break;
    }
    if ((s32)(*(u16 *)(o + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        if ((u8)func_08864408(90.0f, o + 0x80, 0)) {
            if (*(u16 *)(o + 0x49E) >= 40) {
                func_09AAEE70_lobby_task(o, 6, 4, 0);
            } else if (*(u8 *)(o + 0x565) != 0) {
                func_088DAA54(o);
            }
        }
    }
}
