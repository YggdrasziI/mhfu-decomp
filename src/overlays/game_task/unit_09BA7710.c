/* unit_09BA7710: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA7710_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Obj {
    char pad0[0xBC];
    u16 hBC;                /* 0xBC */
    char padBE[0x117];
    u8 b1D5;                /* 0x1D5 */
    u8 b1D6;                /* 0x1D6 */
    u8 b1D7;                /* 0x1D7 */
    char pad1D8[0x290];
    s16 h468;               /* 0x468 */
} Obj;

extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);

void func_09BA7710_game_task(Obj *o, s32 mode) {
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b1D6 = 0;
        o->b1D7 = 0;
        o->h468 = 0;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        if (mode == 0) {
            func_088D5C74(o, 0x57B, 2, 0);
        } else {
            func_088D5C74(o, 0x583, 0, 0);
        }
        break;
    case 1:
    default:
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
        }
        break;
    }
}
