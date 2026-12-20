/* unit_09BA4E60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4E60_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj Obj;
struct Obj {
    char pad0[0xBC];
    u16 hBC; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    char pad1D6[0x23A];
    u32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
    char pad418[0x50];
    s16 h468; /* 0x468 */
    char pad46A[0x1A4];
    s8 b60E; /* 0x60E */
    char pad60F[0x63];
    s16 h672; /* 0x672 */
    char pad674[0xAC4];
    u16 h1138; /* 0x1138 */
};

extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09C6B460(Obj *, s32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern void func_09BA66D0_game_task(Obj *);

void func_09BA4E60_game_task(Obj *o, s32 kind) {
    switch (o->step) {
    case 0:
        o->w410 |= 8;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->w414 = 0;
        switch (kind) {
        default:
            if (kind != 3 && o->h1138 != 0) {
                o->h1138 = 0;
                func_09C6B460(o, 4);
            }
            o->step = 2;
            if (kind == 3) {
                func_088D5C74(o, 0x3EE, 6, 0xC);
            } else {
                func_088D5C74(o, 0x3EE, 4, 0);
            }
            o->h672 = 0;
            o->b60E = 0;
            func_09C60CA0(o, 6, 0, 2, 0, 4.0f);
            o->h468 = 0x3C;
            break;
        case 1:
            o->step = 3;
            func_088D5C74(o, 0x3EF, 8, 0);
            func_09BA66D0_game_task(o);
            break;
        case 2:
            o->step = 1;
            func_088D5C74(o, 0x582, 4, 0);
            o->h672 = 0;
            o->b60E = 0;
            o->h468 = 0x3C;
            break;
        }
        break;
    case 1:
        if (!(o->hBC & 1)) {
            o->step++;
            func_088D5C74(o, 0x3EE, 0, 0xE);
            o->h672 = 0;
            o->b60E = 0;
            func_09C60CA0(o, 6, 0, 2, 0, 4.0f);
            o->h468 = 0x3C;
        }
        break;
    case 2:
        if (!(o->hBC & 1)) {
            o->step++;
            func_088D5C74(o, 0x3EF, 4, 0);
            o->h468 = 1;
        }
        break;
    case 3:
    default:
        func_09BA66D0_game_task(o);
        break;
    }
}
