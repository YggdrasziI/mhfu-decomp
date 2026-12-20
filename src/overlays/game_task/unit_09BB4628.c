/* unit_09BB4628: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4628_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0xBC];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
} Obj;

extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);

void func_09BB4628_game_task(Obj *p, s32 mode) {
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        func_088D5C74(p, 0x582, 4, 0);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        break;
    case 1:
    default:
        if (!(p->hBC & 1)) {
            if (mode == 0) {
                func_09A677F8_game_task(p, 0, 4, 0);
            } else {
                func_09A67778_game_task(p, 2, 0x26, 0);
            }
        }
        break;
    }
}
