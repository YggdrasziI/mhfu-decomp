/* unit_09B8D7F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8D7F0_game_task.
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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Row {
    s16 h0;
    s16 h2;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    char pad14[0xA];
    u8 b1E;
    u8 b1F;
} Row;

extern "C" {

extern F2 D_09C06140_game_task;
extern f32 D_09C06148_game_task;
extern s32 __ptmf_test(f32 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(char *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;      \
        }                                           \
    }

SET_STATE(set_614, D_09C06140_game_task, D_09C06148_game_task)

extern char *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(char *, char *);

void func_09B8D7F0_game_task(char *o) {
    *(u8 *)(o + 0x14) = 0;
    set_614(o);
    if (*(char **)(o + 0x84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, *(char **)(o + 0x84));
        *(char **)(o + 0x84) = 0;
    }
}

}
