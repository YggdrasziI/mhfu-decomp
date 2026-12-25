/* unit_09A84588: 0x09A84588-0x09A84A10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A84588_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_main.h"

/* func_09A84588_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Slot {
    char *obj;
    u8 flag;
} Slot;

typedef struct Self {
    char pad0[0x200];
    Vec pos;
    char pad210[0x11FA - 0x210];
    s8 chance;
    char pad11FB[0x12C4 - 0x11FB];
    Slot slots[20];
    char pad1364[0x15D2 - 0x1364];
    u8 b15D2;
} Self;

extern Unk08A631A0 *D_08A631A0;
extern Unk09C121B0 *D_09C121B0_game_task;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09A83C78_game_task(char *, UnkObj_A *);
extern u8 func_09A83E58_game_task(char *, UnkObj_A *);
extern char *func_09A84AF0_game_task(char *, char *);
extern void func_09A84CE0_game_task(char *, UnkObj_A *, char *, Vec *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline char *get_obj(s16 i) {
    Unk09C121B0 *t = D_09C121B0_game_task;
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)t->unk1220[i];
}

void func_09A84588_game_task(Self *s) {
    s16 i;
    s32 j;
    s32 k;
    char *o;
    char *p;
    Slot *slots;
    u8 t;

    s->b15D2 = 1;
    for (i = 0; i < 20; i++) {
        o = get_obj(i);
        if (o == 0) {
            continue;
        }
        for (j = 0; j < 20; j++) {
            if (s->slots[j].obj == o) {
                break;
            }
        }
        if ((s32)((*(u32 *)(o + 0x638) & 4) != 0) == 0) {
            if ((u8)func_09A83C78_game_task((char *)s, (UnkObj_A *)o) == 1) {
                if (j < 20) {
                    s->slots[j].obj = 0;
                }
                continue;
            }
            p = func_09A84AF0_game_task((char *)s, o);
            if (p == 0) {
                continue;
            }
            {
            Vec out;
            func_09A84CE0_game_task((char *)s, (UnkObj_A *)o, p, &out);
            if (dist_xz(&s->pos, &out) - *(f32 *)(p + 0xC) * *(f32 *)(o + 0x220) < 1000.0f) {
                t = *(u8 *)(o + 0x1E8);
                if ((t == 12 && *(u8 *)(o + 0x544) != 1) ||
                    (t == 3 && *(u8 *)(o + 0x4B9) == 0) ||
                    (t == 70 && *(u8 *)(o + 0x4B9) == 0) ||
                    (t == 9 && *(u8 *)(o + 0x4B9) == 0) ||
                    (t == 4 && *(u8 *)(o + 0x4B9) == 0) ||
                    (t == 69 && *(u8 *)(o + 0x4B9) == 0)) {
                    if (j == 20) {
                        for (k = 0; k < 20; k++) {
                            if (s->slots[k].obj == 0) {
                                break;
                            }
                        }
                        if (func_088900C4(D_08A631A0, 1) % 100 < s->chance) {
                            s->slots[k].flag = 1;
                            s->slots[k].obj = o;
                        } else {
                            s->slots[k].flag = 0;
                            s->slots[k].obj = o;
                        }
                    }
                    continue;
                }
            }
            }
            if (j < 20) {
                s->slots[j].obj = 0;
            }
        } else {
            if ((u8)func_09A83E58_game_task((char *)s, (UnkObj_A *)o) == 1) {
                if (j < 20) {
                    s->slots[j].obj = 0;
                }
                continue;
            }
            p = func_09A84AF0_game_task((char *)s, o);
            if (p == 0) {
                continue;
            }
            {
            Vec out;
            func_09A84CE0_game_task((char *)s, (UnkObj_A *)o, p, &out);
            if (dist_xz(&s->pos, &out) - *(f32 *)(p + 0xC) * *(f32 *)(o + 0x220) < 200000.0f &&
                *(u8 *)(o + 0x503) == 0 && *(u8 *)(o + 0x4B9) != 1) {
                if (j == 20) {
                    for (k = 0; k < 20; k++) {
                        if (s->slots[k].obj == 0) {
                            break;
                        }
                    }
                    if (func_088900C4(D_08A631A0, 1) % 100 < s->chance) {
                        s->slots[k].flag = 1;
                        s->slots[k].obj = o;
                    } else {
                        s->slots[k].flag = 0;
                        s->slots[k].obj = o;
                    }
                }
                continue;
            }
            }
            if (j < 20) {
                s->slots[j].obj = 0;
            }
        }
    }
}
