/* unit_09D22B60: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22B60_em54.
 */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Sub {
    char pad[0x34];
    s32 diff;
} Sub;

typedef struct Obj {
    char pad[0x80];
    Ent ent[3];
    char pad140[0x1D5 - 0x140];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 id; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    char pad414[0x4B9 - 0x414];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x523 - 0x4BA];
    u8 b523; /* 0x523 */
    char pad524[0x5D0 - 0x524];
    Vec target; /* 0x5D0 */
    char pad5E0[0x76A - 0x5E0];
    u16 goal; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern s32 func_08864408(Ent *, s32, f32);
extern void func_09D211F8_em54(Obj *p, s32 a1, s32 a2);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

/* 1 when func_08864408 is non-zero for 16.0f and zero for 54.0f. */
static inline s32 in_window(Obj *p) {
    if ((u8)func_08864408(&p->ent[0], 0, 16.0f) && !(u8)func_08864408(&p->ent[0], 0, 54.0f)) {
        return 1;
    }
    return 0;
}

void func_09D22B60_em54(Obj *p) {
    Sub *sub = &p->sub;
    s32 d;

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        p->goal = func_09AC8AF0(p, &p->pos, &p->target);
        d = (u16)(p->goal - p->angle);
        sub->diff = d;
        if (d <= 0x238E || d >= 0xDC72) {
            func_09AC5228(p, 7, 0, 0);
        } else if (d >= 0x8000) {
            func_09AC5228(p, 9, 0, 0);
        } else {
            func_09AC5228(p, 8, 0, 0);
        }
        if (sub->diff >= 0x8000) {
            sub->diff -= 0x10000;
        }
        break;
    case 1:
        switch (p->id) {
        case 0x3EF:
        case 0x3F1:
        case 0x3F0:
            if ((u8)in_window(p)) {
                p->angle = (u16)(p->angle + sub->diff / 19);
            }
            break;
        }
        if (!is_set(p, 0)) {
            p->state++;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
