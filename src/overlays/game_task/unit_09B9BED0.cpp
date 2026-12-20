/* unit_09B9BED0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BED0_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern char D_09C0B028_game_task[];
extern s32 D_09C0AFF0_game_task[];
extern s32 func_09B67638_game_task(char *, s32);
extern void func_09B67620_game_task(char *, s32, char *);
extern void func_09B671B8_game_task(char *);
extern F2 D_09C0B030_game_task;
extern f32 D_09C0B038_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(char *o) {
    F3 f;

    f.a = D_09C0B030_game_task.a;
    f.b = D_09C0B030_game_task.b;
    f.c = D_09C0B038_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

void func_09B9BED0_game_task(char *o) {
    func_09B67638_game_task(o, 0x80);
    func_09B67620_game_task(o, *(u8 *)(o + 0xD), D_09C0B028_game_task);
    *(s32 *)(o + 0x34) = D_09C0AFF0_game_task[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    func_09B671B8_game_task(o);
    set_pmf(o);
}

}
