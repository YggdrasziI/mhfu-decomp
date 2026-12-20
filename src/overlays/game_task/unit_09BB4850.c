/* unit_09BB4850: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4850_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x1120];
    s32 w1120;
} Obj;



s32 func_09BB4850_game_task(Obj *p) {
    s32 kind = p->w1120;

    if (kind == 1) {
        return 1;
    }
    if (kind == 2) {
        return 2;
    }
    if (kind == 3) {
        return 3;
    }
    return 0xFF;
}
