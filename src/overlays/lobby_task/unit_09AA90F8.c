/* unit_09AA90F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA90F8_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x10];
    char *list; /* 0x10 */
    char pad14[0x2C];
    s32 cur; /* 0x40 */
} Obj;

extern u8 func_09AA9110_lobby_task(Obj *, char *, s8);

u8 func_09AA90F8_lobby_task(Obj *o, s8 n) {
    return func_09AA9110_lobby_task(o, o->list + o->cur * 16, n);
}
