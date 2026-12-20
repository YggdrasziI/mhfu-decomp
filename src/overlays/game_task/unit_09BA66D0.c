/* unit_09BA66D0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA66D0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Obj {
    char pad0[0x1E6];
    u16 h1E6;               /* 0x1E6 */
    char pad1E8[0x22C];
    s32 w414;               /* 0x414 */
} Obj;

extern char *D_089CC438;
extern void func_09A8B418_game_task(Obj *);
extern void func_09A6A270_game_task(Obj *, s32);
extern void func_09BA62B0_game_task(Obj *);

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28));
}

void func_09BA66D0_game_task(Obj *o) {
    func_09A8B418_game_task(o);
    if (is_local(o) == 1) {
        o->w414++;
        if (o->w414 >= 2) {
            func_09A6A270_game_task(o, -1);
        }
    }
    func_09BA62B0_game_task(o);
}
