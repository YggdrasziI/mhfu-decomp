/* unit_09A8DEA8: 0x09A8DEA8-0x09A8DFE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8DEA8_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09C6EF18(char *, s32, s32);

void func_09A8DEA8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D6) = 0;
        func_088D5C74(p, 0xE3, 0, 0);
        func_08865CEC(p, 0);
        func_09A6F4C0_game_task(p, 0, 0, 1);
        *(u32 *)(p + 0x410) &= ~0x10;
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task(p, 0, 4, 0);
        *(s16 *)(p + 0x35E) = 6;
        return;
    }
    if (!(u8)func_08864408(p + 0x80, 0, 40.0f)) {
        if (*(s32 *)(p + 0x3F4) % 7 == 0) {
            func_09C6EF18(p, 5, 9);
            func_09C6EF18(p, 8, 9);
        }
    }
    if (!(u8)func_08864408(p + 0x80, 0, 64.0f)) {
        *(s16 *)(p + 0x35E) = 2;
    }
}
