/* unit_09B8D880: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8D880_game_task.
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

extern F2 D_09C06150_game_task;
extern f32 D_09C06158_game_task;
extern F2 D_09C06160_game_task;
extern f32 D_09C06168_game_task;
extern F2 D_09C06170_game_task;
extern f32 D_09C06178_game_task;
extern F2 D_09C06180_game_task;
extern f32 D_09C06188_game_task;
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

SET_STATE(set_615, D_09C06150_game_task, D_09C06158_game_task)
SET_STATE(set_616, D_09C06160_game_task, D_09C06168_game_task)
SET_STATE(set_617, D_09C06170_game_task, D_09C06178_game_task)
SET_STATE(set_618, D_09C06180_game_task, D_09C06188_game_task)

extern Row D_09C0BD40_game_task[];
extern void func_09B8E808_game_task(char *);

static inline void move_node(char *o) {
    if (*(char **)(o + 0x84) != 0) {
        vec_copy((Vec *)(o + 0x40), (Vec *)(*(char **)(o + 0x84) + 0x20));
        *(s32 *)(*(char **)(o + 0x84) + 4) &= ~4;
    }
}

void func_09B8D880_game_task(char *o) {
    Row *row = &D_09C0BD40_game_task[*(u8 *)(o + 0xD)];

    if (*(u8 *)(o + 0x8B) == 0xFF) {
        set_615(o);
        move_node(o);
        return;
    }
    switch (row->b1E) {
    case 0:
    case 1:
    default:
        set_616(o);
        move_node(o);
        return;
    case 2:
        if (++*(u8 *)(o + 0x8A) < row->b1F) {
            *(s16 *)(o + 0xC4) = 2;
        } else {
            *(u8 *)(o + 0x14) = 0;
        }
        set_617(o);
        *(s16 *)(o + 0xC2) += 1;
        if (*(s16 *)(o + 0xC2) > 100) {
            *(u8 *)(o + 0x1D) = 0;
            set_618(o);
            return;
        }
        func_09B8E808_game_task(o);
        move_node(o);
        return;
    }
}

}
