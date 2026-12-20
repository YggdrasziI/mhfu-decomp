/* unit_09BA5078: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA5078_game_task.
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
    char pad0[0x1D5];
    u8 step; /* 0x1D5 */
    char pad1D6[0x23E];
    s32 w414; /* 0x414 */
};

extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_08865A64(Obj *, s32);
extern void func_09BA66D0_game_task(Obj *);

void func_09BA5078_game_task(Obj *o) {
    switch (o->step) {
    case 0:
    default:
        o->step++;
        func_088D5C74(o, 0x3ED, 8, 0);
        func_09A6F4C0_game_task(o, 0, 1, 0);
        func_08865A64(o, 0x2001000);
        o->w414 = 0;
    case 1:
        func_09BA66D0_game_task(o);
        break;
    }
}
