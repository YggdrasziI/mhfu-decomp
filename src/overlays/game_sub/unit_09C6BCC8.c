/* unit_09C6BCC8: 0x09C6BCC8-0x09C6BF9C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6BCC8_game_sub.
 */
#include "unk_monsters.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09C6BCC8_game_sub, overlay game_sub.ovl (ULES01213): if the entity is
 * set, allocates an object (func_09C2E478_game_sub), initialises it, stores
 * the entity and two bytes, copies the entity position (+0x200) offset by
 * (0, 13, 50) rotated about Y by the entity angle, and for kind 3 fills a
 * record at +0x1E0 passed to func_09AB36E8; then pushes the object at the
 * head of the list at D_09D19760_game_sub + 0x19030. Names and structures
 * are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Ent {
    char pad0[0x1E6];
    u16 h1E6;
    char pad1E8[0xC];
    s32 w1F4;
    char pad1F8[8];
    Vec v200;
    char pad210[0x8A];
    u16 h29A;
} Ent;

typedef struct Rec {
    Vec pos;
    s32 f1F0;
    u8 b1F4;
    u8 b1F5;
    u8 b1F6;
    u8 b1F7;
    u16 h1F8;
    char pad1FA[2];
    s16 h1FC;
} Rec;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern s16 D_09CE9D30_game_sub[];
extern Unk09D19760_19030_0 *func_09C2E478_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern void func_09AB36E8(Unk09C121B0 *, Rec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09C6BCC8_game_sub(Ent *ent, u8 a, s32 b) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;
    Unk089CC438 *h;
    Vec v;

    if (ent != 0) {
        o = func_09C2E478_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unk24 = a;
            *(Ent **)&o->unkC = ent;
            o->unk2A = b;
            *(u16 *)((char *)o + 0x200) = ent->h29A;
            o->unk3A = ent->w1F4;
            vec_copy(&ent->v200, (Vec *)o->unk10);
            v.x = 0.0f;
            v.y = 13.0f;
            v.z = 50.0f;
            rot_yp(&v, 6.2831855f * (360.0f * (f32)o->unk3A / 65536.0f / 360.0f));
            o->unk10[0] += v.x;
            o->unk10[1] += v.y;
            o->unk10[2] += v.z;
            o->unk48 |= 4;
            if (a == 3) {
                o->unk40 = ((Ent *)o->unkC)->h1E6;
                h = D_089CC438;
                if ((s32)(ent->h1E6 == ((u8 *)h)[0x28]) == 1) {
                    ((u8 *)h)[0x38D]++;
                }
                *(s32 *)((char *)o + 0x1F0) = 0x459C4000;
                vec_set((Vec *)((char *)o + 0x1E0), o->unk10[0], o->unk10[1], o->unk10[2], 0.0f);
                *(u8 *)((char *)o + 0x1F4) = ((Ent *)o->unkC)->h1E6;
                *(u8 *)((char *)o + 0x1F5) = D_089CC438->unk30[((Ent *)o->unkC)->h1E6].unkB++;
                *(u8 *)((char *)o + 0x1F7) = 0;
                *(u8 *)((char *)o + 0x1F6) = o->unk2A;
                *(s16 *)((char *)o + 0x1FC) = D_09CE9D30_game_sub[o->unk2A];
                *(u16 *)((char *)o + 0x1F8) = ((Ent *)o->unkC)->h29A;
                func_09AB36E8(D_09C121B0, (Rec *)((char *)o + 0x1E0));
            }
            g = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
