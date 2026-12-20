/* unit_09BA77D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA77D8_game_task.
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
    char pad1D7[0x165];
    u8 b33C;                /* 0x33C */
    char pad33D[0x59];
    u8 b396;                /* 0x396 */
    char pad397[0xD1];
    s16 h468;               /* 0x468 */
    char pad46A[0xCB6];
    s32 w1120;              /* 0x1120 */
} Obj;

extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A6A270_game_task(Obj *, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);

void func_09BA77D8_game_task(Obj *o, s32 mode) {
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b1D6 = 0;
        o->b33C = 0;
        o->b396 = 0;
        func_088D5C74(o, 0x57C, 0, 0);
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->h468 = 0;
        break;
    case 1:
    default:
        func_09A6A270_game_task(o, -2);
        if (!(o->hBC & 1)) {
            if (mode == 0 && o->b1D6 == 0) {
                func_09A67778_game_task(o, 1, 0xE, 0);
            } else {
                func_09A67778_game_task(o, 1, 4, 0);
            }
        } else if (o->w1120 == 1) {
            o->b1D6 = 1;
        }
        break;
    }
}
