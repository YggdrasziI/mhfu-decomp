/* unit_09A6DF60: 0x09A6DF60-0x09A6E090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6DF60_game_task.
 */

/* func_09A6DF60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09C121B0_game_task;

extern void func_08865F24(char *, Vec *, s32);

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + i * 4 + 0x1220);
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

s32 func_09A6DF60_game_task(char *self) {
    s16 i;
    char *e;
    Vec v;
    f32 d;

    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if (*(u16 *)(e + 0x29A) != *(u16 *)(self + 0x29A)) {
            continue;
        }
        if (*(s8 *)(e + 0x635) == 0) {
            continue;
        }
        switch (*(u8 *)(e + 0x1E8)) {
        case 0x41:
        case 0x40:
            break;
        default:
            continue;
        }
        func_08865F24(e, &v, 2);
        dist3(&v, (Vec *)(self + 0x200), &d);
        if (d <= 750.0f * *(f32 *)(e + 0x220)) {
            return 1;
        }
    }
    return 0;
}
