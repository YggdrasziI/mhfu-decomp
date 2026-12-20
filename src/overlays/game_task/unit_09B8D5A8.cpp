/* unit_09B8D5A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8D5A8_game_task.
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

extern F2 D_09C06100_game_task;
extern f32 D_09C06108_game_task;
extern F2 D_09C06110_game_task;
extern f32 D_09C06118_game_task;
extern F2 D_09C06120_game_task;
extern f32 D_09C06128_game_task;
extern F2 D_09C06130_game_task;
extern f32 D_09C06138_game_task;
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

SET_STATE(set_610, D_09C06100_game_task, D_09C06108_game_task)
SET_STATE(set_611, D_09C06110_game_task, D_09C06118_game_task)
SET_STATE(set_612, D_09C06120_game_task, D_09C06128_game_task)
SET_STATE(set_613, D_09C06130_game_task, D_09C06138_game_task)

extern void func_09B8E808_game_task(char *);
extern void func_09B8EEF8_game_task(char *);
extern u8 func_09B8EFD0_game_task(char *);

static inline void move_node(char *o) {
    if (*(char **)(o + 0x84) != 0) {
        vec_copy((Vec *)(o + 0x40), (Vec *)(*(char **)(o + 0x84) + 0x20));
        *(s32 *)(*(char **)(o + 0x84) + 4) &= ~4;
    }
}

void func_09B8D5A8_game_task(char *o) {
    u8 *hit;

    if (*(u8 *)(o + 0x3C) != 0) {
        *(u8 *)(o + 0x14) = 0;
        set_610(o);
        return;
    }
    hit = (u8 *)(o + 0xE0);
    if (*(u8 *)(o + 0x8B) == 0xFE) {
        if (func_09B8EFD0_game_task(o) != 0) {
            set_611(o);
            return;
        }
    } else {
        *(s16 *)(o + 0xC2) += 1;
        if (*(s16 *)(o + 0xC2) > 100) {
            *(u8 *)(o + 0x1D) = 0;
            set_612(o);
            return;
        }
        if (*(u8 *)(o + 0x8B) != 0xFF) {
            if (hit[1] == 0xFF) {
                u8 n = ++hit[0xE];
                if (n > 3) {
                    *(u8 *)(o + 0x1D) = 0;
                    set_613(o);
                    return;
                }
            }
            func_09B8E808_game_task(o);
        } else {
            func_09B8EEF8_game_task(o);
        }
    }
    move_node(o);
}

}
