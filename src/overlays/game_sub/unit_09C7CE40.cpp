/* unit_09C7CE40: 0x09C7CE40-0x09C7D414, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7CE40_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C7CE40_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Stores &C::v6 ({0, 0x20, 0}) at +0x4C if
 * __ptmf_test passes, clears 0x38; n = D_09CEC5F0_game_sub[kind]. By kind
 * (jump table): kinds 2, 5, 6 call func_09C7EF70_game_sub with the
 * position, kind 8 with the point from func_08865F24 when flag 2 at 0x48
 * is clear and 0x2B is not 0xFF, kinds 3 and 4 return at once. Then sets
 * up n 0x50-byte entries from +0x60 (object from func_09C336F0_game_sub
 * linked by func_09C56DF8_game_sub, timers, headings and scales by kind,
 * jump table, position copy); if 0xC is set and flag 2 is set, stores
 * &C::v7 ({0, 0x24, 0}) at +0x4C.
 * Owns D_09CEC6B8_game_sub and D_09CEC6C8_game_sub (12 bytes each, the PMF
 * constants) and the jump tables jtbl_09CFA380_game_sub (0x24) and
 * jtbl_09CFA338_game_sub (0x48).
 * Speed setting. Matching notes: the flag test is a bool inline compared
 * with 1 / 0; case 8 precedes the returning cases 3/4 in the outer switch;
 * e declared before i.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Ent {
    char *obj;
    char pad4[0xC];
    Vec pos;
    char pad20[0x10];
    f32 f30;
    f32 f34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    char pad42[0xE];
} Ent;

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    Ent ent[1];
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEC5F0_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern void func_08865F24(UnkObj_A *p, Vec *v, s16 k);
extern void func_09C7EF70_game_sub(Obj *o, Vec *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm6(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm7(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline bool is_clear(Obj *o) {
    return !(o->unk48 & 2);
}

void func_09C7CE40_game_sub(Obj *o) {
    Vec v;
    Ent *e;
    s32 i;
    s16 n;
    u8 kind;

    set_pm6(o);
    o->unk38 = 0;
    kind = o->unk24;
    n = D_09CEC5F0_game_sub[kind];
    e = o->ent;
    switch (kind) {
    case 2:
    case 5:
    case 6:
        func_09C7EF70_game_sub(o, (Vec *)o->unk10);
        break;
    case 8:
        if (is_clear(o) == 1 && o->unk2B != 0xFF) {
            func_08865F24((UnkObj_A *)((char *)o->unkC), &v, o->unk2B);
            func_09C7EF70_game_sub(o, &v);
        }
        break;
    case 3:
    case 4:
        return;
    }
    for (i = 0; i < n; i++, e++) {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x10, 0);
        if (e->obj != 0) {
            func_09C56DF8_game_sub(e->obj, o);
            e->obj[0x20] = i;
        }
        switch (o->unk24) {
        case 0:
        case 0x10:
            e->h3A = i;
            if (!(o->unk29 & 0x20)) {
                e->h38 = -10 - (func_088900C4(D_08A631A0, 1) & 7);
            } else {
                e->h38 = 0;
            }
            e->f30 = o->unk3C;
            e->f34 = -0.8f;
            break;
        case 2:
            e->h38 = -i;
            e->h3A = 0;
            e->h3E = 0xFF;
            e->f30 = o->unk3C;
            e->h3C = func_088900C4(D_08A631A0, 1);
            break;
        case 5:
            if (i < 3) {
                e->h3A = 0;
                e->h38 = -i;
                e->f30 = o->unk3C;
                e->h3C = o->unk3A + (i * 0x2AAA + (s32)func_088900C4(D_08A631A0, 1) / 3);
            } else {
                e->h3A = 1;
                e->h38 = 0;
                e->f30 = o->unk3C;
                e->h3C = func_088900C4(D_08A631A0, 1);
            }
            e->h3E = 0xFF;
            break;
        case 6:
            e->h38 = 0;
            e->h3A = i;
            if (i == 0) {
                e->h3E = 0xFF;
            }
            e->f30 = o->unk3C;
            break;
        case 8:
            e->h3A = i;
            e->h38 = -i * 4 - 10;
            e->f30 = o->unk3C * (0.5f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->h40 = 0;
            break;
        case 9:
        case 0x11:
            e->h3A = func_088900C4(D_08A631A0, 1) & 7;
            e->h38 = (i - i * 4) * 4 - 10;
            e->f30 = o->unk3C * (0.5f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            break;
        case 0xC:
            e->h3A = func_088900C4(D_08A631A0, 1) & 7;
            e->h38 = (-i * 4 - i) * 2;
            e->f30 = o->unk3C * (0.5f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            break;
        case 0xD:
            e->h3A = func_088900C4(D_08A631A0, 1) & 7;
            e->h38 = -o->unk2A * i;
            e->f30 = o->unk3C * (0.5f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            break;
        case 0xE:
            e->h3A = i;
            e->h40 = func_088900C4(D_08A631A0, 1) & 3;
            e->h3C = func_088900C4(D_08A631A0, 1);
            e->h38 = -o->unk2A;
            e->f30 = o->unk3C;
            e->h3E = 0xFF;
            break;
        case 0xF:
            e->h3A = i;
            e->h38 = 0;
            e->f30 = o->unk3C * (0.5f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->h40 = 0;
            break;
        }
        vec_copy((Vec *)o->unk10, &e->pos);
    }
    if (((char *)o->unkC) != 0 && is_clear(o) == 0) {
        set_pm7(o);
    }
}

}
