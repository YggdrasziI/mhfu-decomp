/* unit_09BB4DA0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4DA0_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x5F5];
    u8 b5F5;
} Obj;

extern void func_09A67E68_game_task(Obj *, s16, s32);

void func_09BB4DA0_game_task(Obj *p) {
    switch (p->b5F5 % 3) {
    case 0:
        func_09A67E68_game_task(p, -3, 0);
        break;
    case 1:
        func_09A67E68_game_task(p, -7, 0);
        break;
    case 2:
        func_09A67E68_game_task(p, -4, 0);
        break;
    }
}
