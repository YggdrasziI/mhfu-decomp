/* unit_09C60310: func_09C60310_game_sub, overlay game_sub.ovl (ULES01213)
 * Owns two pointer-to-member constants {0, 0x24, 0} (virtual slot 7) in its
 * .data: D_09CE7E10_game_sub (+ D_09CE7E18) and D_09CE7E20_game_sub
 * (+ D_09CE7E28). Names are placeholders.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct V3 { f32 x, y, z; } V3;
typedef struct Rec {
    char pad0[4];
    u32 flags;
    char pad8[8];
    V3 pos;
    char pad1C[0x14];
} Rec;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    char pad10[0x14];
    u8 mode;
    char pad25[0x13];
    s16 timer;
    u16 id3A;
    char pad3C[8];
    Rec *recs;
    s32 flags;
    PMF pmf;
    char pad58[0xA];
    u16 id62;
    char pad64[0xC];
    Mtx hist[6][2];
} Obj;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s16 D_09CE7098_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864408(char *, s32, float);
extern void func_09C60B50_game_sub(Obj *o, Vec *v, s16 i);
extern void func_09C60728_game_sub(Obj *o, Mtx *m, s16 i);

void func_09C60310_game_sub(Obj *o) {
    char *owner;
    s32 i;
    s16 n;
    s32 j;
    Mtx m;
    Vec v;

    owner = o->owner;
    if (!(bool)(o->flags & 2) == false) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pmf = pm;
            }
        }
        return;
    }
    o->flags |= 0x10;
    if (o->timer != -1) {
        if (--o->timer <= 0 || (o->id3A != *(u16 *)(owner + 0x324) && o->id62 != *(u16 *)(owner + 0x324))) {
            o->flags &= ~0x10;
            {
                PMF pm = &C::v7;
                if (pm) {
                    o->pmf = pm;
                }
            }
            return;
        }
    }
    n = D_09CE7098_game_sub[o->mode];
    i = 0;
    if (n > 0) do {
        o->recs[i].flags |= 4;
        j = 5;
        do {
            Mtx *d = &o->hist[j][i];
            j--;
            mtx_copy(&o->hist[j][i], d);
        } while (j > 0);
        func_09C60B50_game_sub(o, &v, i);
        func_09C60728_game_sub(o, &m, i);
        vec_xform(&m, &v, &v);
        m.r[3].x += v.x;
        m.r[3].y += v.y;
        m.r[3].z += v.z;
        mtx_copy(&m, &o->hist[0][i]);
        if (o->timer == -1) {
            if ((*(u16 *)(owner + 0x424) & 0x8000) == 0) {
                if (*(u16 *)(owner + 0x324) != 0x3FB) continue;
                if (func_08864408(owner + 0x80, 0, 22.0f)) continue;
            }
            if (*(u16 *)(owner + 0x324) == 0x3FA) {
                if (!func_08864408(owner + 0x80, 0, 32.0f)) continue;
            }
            if (*(u16 *)(owner + 0x324) == 0x3C || *(u16 *)(owner + 0x324) == 0x3D) continue;
            if (*(u8 *)(owner + 0x298) == 2 || *(u8 *)(owner + 0x298) == 6) continue;
        }
        if ((s32)((*(s32 *)(owner + 4) & 4) != 0) == 1) continue;
        if ((u8)func_08865BAC((UnkObj_A *)owner) == 0) continue;
        if (D_089CC438->unk422 == 1) continue;
        o->recs[i].pos = *(V3 *)&o->hist[0][i].r[3];
        o->recs[i].flags &= ~4;
    } while (++i < n);
}
}
