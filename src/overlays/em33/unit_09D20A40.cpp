#include "unk_objects.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D20A40: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20A40_em33.
 * Owns two pointers to virtual members {0, 0x24, 0} (C::v7) at 0x09D26500
 * and 0x09D26510, 12 bytes each, 8-aligned.
 * The 8-alignment comes from the link (`section_align` of em33).
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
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

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern char D_09D263D8_em33[];
extern char D_09D26400_em33[];
extern char D_09D26438_em33[];
extern char D_09D26458_em33[];
extern char D_09D26490_em33[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern void func_08852114(Unk089CC438 *, char *, char *, f32);
extern void func_088522CC(Unk089CC438 *, char *, s32, char *);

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

static inline void vec_copy(void *src, void *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm1(char *o) {
    *(s32 *)(o + 0x48) &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            *(PMF *)(o + 0x4C) = pm;
        }
    }
}

static inline void set_pm2(char *o) {
    *(s32 *)(o + 0x48) &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            *(PMF *)(o + 0x4C) = pm;
        }
    }
}

void func_09D20A40_em33(char *o) {
    Unk088CE05C *e;
    s32 i;
    char *q;
    Vec ang;
    Vec rot;
    Vec scl;

    e = func_088DCEBC(D_09A4F0C4, *(u8 *)(*(char **)(o + 0xC) + 0x542));
    if (e == 0) {
        set_pm1(o);
        return;
    }
    if ((u8)func_08864408((UnkObj_A_80 *)(*(char **)(o + 0xC) + 0x80), 0, 90.0f) == 0) {
        vec_copy((char *)e + 0x200, o + 0x10);
    }
    if (*(s16 *)(o + 0x3A) < 6) {
        for (i = 0; i < 6; i++) {
            if (*(s16 *)(o + 0x38) == i * 7 + 8) {
                vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                vec_set(&ang, 0.0f,
                        6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f),
                        6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                vec_set(&rot, 0.0f, 0.0f, 0.7853982f, 0.0f);
                func_09CACF28(0x200C, (UnkObj_A_50 *)*(s32 *)(o + 0x80), (UnkObj_A_70 *)*(s32 *)(o + 0x88), 0, 2, (Vec *)(o + 0x10), &ang, &scl,
                              D_09D263D8_em33, D_09D26400_em33, D_09D26438_em33);
                (*(s16 *)(o + 0x3A))++;
            }
        }
    }
    vec_copy(o + 0x10, *(char **)(o + 0x44) + 0x10);
    *(f32 *)(*(char **)(o + 0x44) + 0x14) = 10.0f + e->unk2CC;
    func_08852114(D_089CC438, D_09D26458_em33, o + 0x70, (f32)*(s16 *)(o + 0x38));
    func_088522CC(D_089CC438, D_09D26490_em33, *(s16 *)(o + 0x60), o + 0x64);
    (*(s16 *)(o + 0x38))++;
    (*(s16 *)(o + 0x60))++;
    if (*(s16 *)(o + 0x60) >= 16) {
        *(s16 *)(o + 0x60) = 12;
    }
    q = *(char **)(o + 0xC);
    if (*(u16 *)(q + 0x324) != 0x40F || (u8)func_08864408((UnkObj_A_80 *)(q + 0x80), 0, 134.0f) == 1) {
        set_pm2(o);
    }
}

}
