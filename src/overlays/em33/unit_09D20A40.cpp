#include "unk_lists.h"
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
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09D19760_19030_0::*PMF)();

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
extern void func_08852114(Unk089CC438 *, char *, Vec *, f32);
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

static inline void set_pm1(Unk09D19760_19030_0 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void set_pm2(Unk09D19760_19030_0 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

void Unk089BEAFC::func_09D20A40_em33() {
    Unk088CE05C *e;
    s32 i;
    char *q;
    Vec ang;
    Vec rot;
    Vec scl;

    e = func_088DCEBC(D_09A4F0C4, *(u8 *)((char *)this->unkC + 0x542));
    if (e == 0) {
        set_pm1(this);
        return;
    }
    if ((u8)func_08864408(&this->unkC->unk80, 0, 90.0f) == 0) {
        vec_copy(&e->unk200, &this->unk10);
    }
    if (this->unk3A < 6) {
        for (i = 0; i < 6; i++) {
            if (this->unk38 == i * 7 + 8) {
                vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                vec_set(&ang, 0.0f,
                        6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f),
                        6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                vec_set(&rot, 0.0f, 0.0f, 0.7853982f, 0.0f);
                func_09CACF28(0x200C, this->unk80, this->unk88, 0, 2, &this->unk10, &ang, &scl,
                              D_09D263D8_em33, D_09D26400_em33, D_09D26438_em33);
                (this->unk3A)++;
            }
        }
    }
    vec_copy(&this->unk10, &this->unk44->unk10);
    this->unk44->unk10.y = 10.0f + e->unk2CC;
    func_08852114(D_089CC438, D_09D26458_em33, &this->unk70, (f32)this->unk38);
    func_088522CC(D_089CC438, D_09D26490_em33, this->unk60, (char *)&this->unk64);
    (this->unk38)++;
    (this->unk60)++;
    if (this->unk60 >= 16) {
        this->unk60 = 12;
    }
    q = (char *)this->unkC;
    if (*(u16 *)(q + 0x324) != 0x40F || (u8)func_08864408((UnkObj_A_80 *)(q + 0x80), 0, 134.0f) == 1) {
        set_pm2(this);
    }
}

}
