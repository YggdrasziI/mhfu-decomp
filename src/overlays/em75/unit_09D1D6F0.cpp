#include "unk_ground.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1D6F0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D6F0_em75.
 * Timed effect spawner for the animation 0x443 of the owner (+0xC): three
 * series of eight effects (counters at +0x60), then single effects at given
 * frames, by kind (+0x24); sets the member pointer at +0x4C once the owner has
 * left the animation.
 * Owns a pointer to virtual member at 0x09D52C20 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned (split as D_09D52C20_em75 + D_09D52C28_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    s8 count[3];
    char pad63[0xD];
    Vec pos[3];
    Vec top;
    Vec rot;
    s32 resA[2];
    s32 resB[2];
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern Unk09D1A060 *D_09D1A060;
extern s16 D_09D52590_em75[];
extern s16 D_09D52598_em75[];
extern char *D_09D52610_em75[];
extern char D_09D52618_em75[];
extern char *D_09D52678_em75[];
extern char D_09D52680_em75[];
extern char D_09D526A8_em75[];
extern char D_09D526D0_em75[];
extern char D_09D526F8_em75[];
extern char D_09D52720_em75[];
extern char D_09D52758_em75[];
extern char D_09D52780_em75[];
extern f32 D_09D527A0_em75[];
extern u16 D_09D527A8_em75[];
extern char *D_09D52800_em75[];
extern char *D_09D52888_em75[];
extern char *D_09D528D8_em75[];
extern s16 D_09D528E0_em75[];
extern char *D_09D52988_em75[];
extern char *D_09D529D8_em75[];
extern char D_09D529E0_em75[];
extern char D_09D52A28_em75[];
extern char *D_09D52AA0_em75[];
extern char D_09D52AA8_em75[];
extern char D_09D52AE0_em75[];
extern char D_09D52B18_em75[];
extern s16 D_09D52B38_em75[];
extern char D_09D52B40_em75[];
extern char *D_09D52BE8_em75[];
extern char D_09D52BF0_em75[];

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CAD6A8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline u8 frame_at(UnkObj_A *p, f32 t) {
    return func_08864348(&p->unk80, 0, t);
}

static inline u8 frame_scaled(UnkObj_A *p, f32 t) {
    if (((Unk09AC46B0 *)p)->unk4B0 != 1.0f && t == 2.0f) {
        t *= ((Unk09AC46B0 *)p)->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}

static inline s32 get_mdl(Unk09D19760 *g) {
    return (s32)((char *)&g->unk19040[0]);
}

static inline s32 get_pal(Unk09D19760 *g) {
    return (s32)((char *)&g->unk19460[0]);
}

static inline void set_pm(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D1D6F0_em75(Obj *o) {
    Vec pos;
    Vec tmp;
    Vec ang;
    Vec rot;
    Vec scl;
    UnkObj_A *p;
    f32 h;

    p = ((UnkObj_A *)o->unkC);
    vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
    if (o->count[0] < 8) {
        if (frame_scaled(p, 34.0f + 34.0f * (f32)o->count[0]) == 1) {
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&ang, 0.0f, o->rot.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 40) / 360.0f), 0.0f);
            if (o->count[0] < 4) {
                if (o->count[0] == 0) {
                    func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &o->pos[0], 0x23);
                }
                func_09CADA50(0x112D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                              D_09D52598_em75[o->unk24], 0x11, &o->pos[0], &ang, &scl, D_09D52680_em75, &rot,
                              D_09D52610_em75[o->unk24], D_09D52618_em75);
            } else {
                if (o->count[0] == 6) {
                    vec_set(&scl, 0.8f, 0.8f, 0.8f, 0.0f);
                }
                if (o->count[0] == 7) {
                    vec_set(&scl, 0.6f, 0.6f, 0.6f, 0.0f);
                }
                func_09CADE18(0x110D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                              D_09D52598_em75[o->unk24], 0x11, &o->pos[0], &ang, &scl, D_09D52680_em75, &rot,
                              D_09D52610_em75[o->unk24], D_09D52678_em75[o->unk24]);
            }
            o->count[0]++;
        }
    }
    if (o->count[1] < 8) {
        if (frame_scaled(p, 44.0f + (f32)(o->count[1] * 34)) == 1) {
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&ang, 0.0f, o->rot.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 40) / 360.0f), 0.0f);
            if (o->count[1] < 4) {
                if (o->count[1] == 0) {
                    func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &o->pos[1], 0x23);
                }
                func_09CADA50(0x112D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                              D_09D52598_em75[o->unk24], 0x11, &o->pos[1], &ang, &scl, D_09D526A8_em75, &rot,
                              D_09D52610_em75[o->unk24], D_09D52618_em75);
            } else {
                if (o->count[1] == 6) {
                    vec_set(&scl, 0.8f, 0.8f, 0.8f, 0.0f);
                }
                if (o->count[1] == 7) {
                    vec_set(&scl, 0.6f, 0.6f, 0.6f, 0.0f);
                }
                func_09CADE18(0x110D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                              D_09D52598_em75[o->unk24], 0x11, &o->pos[1], &ang, &scl, D_09D526A8_em75, &rot,
                              D_09D52610_em75[o->unk24], D_09D52678_em75[o->unk24]);
            }
            o->count[1]++;
        }
    }
    if (o->count[2] < 8) {
        if (frame_scaled(p, 40.0f + 34.0f * (f32)o->count[2]) == 1) {
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&ang, 0.0f, o->rot.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 40) / 360.0f), 0.0f);
            if (o->count[2] < 4) {
                if (o->count[2] == 0) {
                    func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &o->pos[2], 0x23);
                }
                func_09CADA50(0x112D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                              D_09D52598_em75[o->unk24], 0x11, &o->pos[2], &ang, &scl, D_09D526D0_em75, &rot,
                              D_09D52610_em75[o->unk24], D_09D52618_em75);
            } else {
                if (o->count[2] == 6) {
                    vec_set(&scl, 0.8f, 0.8f, 0.8f, 0.0f);
                }
                if (o->count[2] == 7) {
                    vec_set(&scl, 0.6f, 0.6f, 0.6f, 0.0f);
                }
                func_09CADE18(0x110D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                              D_09D52598_em75[o->unk24], 0x11, &o->pos[2], &ang, &scl, D_09D526D0_em75, &rot,
                              D_09D52610_em75[o->unk24], D_09D52678_em75[o->unk24]);
            }
            o->count[2]++;
        }
    }
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    if (frame_at(p, 74.0f) == 1) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &pos, 0x23);
        vec_set(&ang, 0.0f, o->rot.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 40) / 360.0f), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                      D_09D52598_em75[o->unk24], 0x11, &pos, &ang, &scl, D_09D526F8_em75, &rot,
                      D_09D52610_em75[o->unk24], D_09D52618_em75);
    }
    if (frame_at(p, 50.0f) == 1 || frame_at(p, 110.0f) == 1 || frame_at(p, 160.0f) == 1 ||
        frame_at(p, 210.0f) == 1) {
        if (frame_at(p, 50.0f) == 1) {
            func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &o->top, 0x23);
            vec_set(&tmp, 80.0f, 160.0f, 150.0f, 0.0f);
            vec_rot_y(&tmp, o->rot.y);
            vec_add3(&tmp, &o->top, &o->top);
        }
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        func_09CAD6A8(0x1028, (UnkObj_A_50 *)get_mdl(D_09D19760), (UnkObj_A_70 *)get_pal(D_09D19760), 0x8B, 0xF, &o->top, &ang,
                      &scl, D_09D52720_em75, D_09D52758_em75, D_09D52780_em75);
    }
    if (frame_scaled(p, D_09D527A0_em75[o->unk24]) == 1) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &pos, 0x23);
        h = func_09C3DA00(D_09D1A060, &pos);
        pos.y = h < ((UnkObj_A *)o->unkC)->unk2CC ? h : ((UnkObj_A *)o->unkC)->unk2CC;
        pos.y += 5.0f;
        func_09CACF28(0x100C, (UnkObj_A_50 *)(o->resA[0]), (UnkObj_A_70 *)(o->resB[0]), 6, D_09D527A8_em75[o->unk24], &pos, &o->rot, &scl,
                      D_09D52800_em75[o->unk24], D_09D52888_em75[o->unk24], D_09D528D8_em75[o->unk24]);
    }
    if (frame_at(p, 110.0f) == 1) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &pos, 0x23);
        h = func_09C3DA00(D_09D1A060, &pos);
        pos.y = h < ((UnkObj_A *)o->unkC)->unk2CC ? h : ((UnkObj_A *)o->unkC)->unk2CC;
        func_09CACF28(0x100C, (UnkObj_A_50 *)(o->resA[0]), (UnkObj_A_70 *)(o->resB[0]), D_09D528E0_em75[o->unk24], 0x12, &pos, &o->rot, &scl,
                      D_09D52800_em75[o->unk24], D_09D52988_em75[o->unk24], D_09D529D8_em75[o->unk24]);
    }
    if (frame_at(p, 120.0f) == 1 || frame_at(p, 220.0f) == 1) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &pos, 0x1C);
        func_09CACF28(0x110D, (UnkObj_A_50 *)(o->resA[1]), (UnkObj_A_70 *)(o->resB[1]), 0x55, 0x14, &pos, &o->rot, &scl,
                      D_09D529E0_em75, D_09D52A28_em75, D_09D52AA0_em75[o->unk24]);
    }
    if (frame_at(p, 68.0f) == 1) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &pos, 0x23);
        func_09CAD6A8(0x20, (UnkObj_A_50 *)(o->resA[1]), (UnkObj_A_70 *)(o->resB[1]), 0x8B, 0x14, &pos, &o->rot, &scl,
                      D_09D52AA8_em75, D_09D52AE0_em75, D_09D52B18_em75);
    }
    if (frame_at(p, 286.0f) == 1) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &pos, 0x30);
        vec_set(&ang, 0.0f, o->rot.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 40) / 360.0f), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)(o->resA[D_09D52590_em75[o->unk24]]), (UnkObj_A_70 *)(o->resB[D_09D52590_em75[o->unk24]]),
                      D_09D52B38_em75[o->unk24], 0x19, &pos, &ang, &scl, D_09D52B40_em75, &rot,
                      D_09D52BE8_em75[o->unk24], D_09D52BF0_em75);
    }
    if (((UnkObj_A *)o->unkC)->unk324 != 0x443) {
        set_pm(o);
    }
}

}
