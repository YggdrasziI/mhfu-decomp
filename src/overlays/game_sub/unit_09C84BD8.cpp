/* unit_09C84BD8: 0x09C84BD8-0x09C85030, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C84BD8_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"

/* func_09C84BD8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). n = D_09CED888_game_sub[kind]; sets up n
 * 0x40-byte entries from +0x60 (object from func_09C336F0_game_sub linked
 * by func_09C56DF8_game_sub, random scales, offsets and headings), then
 * stores three pointers to member ({0, -1, f}) at +0x4C, +0x1A4, +0x1B0
 * when __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09C85030_game_sub();
    void func_09C852C0_game_sub();
    void func_09C85568_game_sub();
};
typedef void (C::*PMF)();

typedef struct Ent {
    Unk09D19760_19BC0 *obj;
    s16 h04;
    char pad6[0xA];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[4];
    Vec pos;
    f32 f30;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    char pad3E[2];
} Ent;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CED888_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDE18::func_09C84BD8_game_sub() {
    s32 n;
    Ent *e;
    s16 i;
    u8 kind;
    f32 k;

    kind = this->unk24;
    n = D_09CED888_game_sub[kind];
    e = (Ent *)((char *)this + 0x60);
    switch (kind) {
    case 8:
        k = 70.0f;
        break;
    }
    this->unk38 = 0;
    for (i = 0; i < n; i++, e++) {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x11, 0);
        if (e->obj != 0) {
            e->obj->unk20 = i;
            func_09C56DF8_game_sub(e->obj, this);
            e->h04 = func_088900C4(D_08A631A0, 1) % 3;
            e->h34 = 0;
            vec_copy(&this->unk10, &e->pos);
            e->f30 = this->unk3C * (1.5f * (1.0f + 0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            if (i < n / 2) {
                e->f10 = 40.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->f14 = this->unk3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->f30;
                e->f18 = 40.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            } else {
                e->f10 = 80.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->f14 = this->unk3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->f30;
                e->f18 = 80.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            }
            e->h36 = func_088900C4(D_08A631A0, 1);
            e->h38 = func_088900C4(D_08A631A0, 1);
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x7FF;
        }
    }
    {
        PMF pm = &C::func_09C85030_game_sub;
        if (pm) {
            *(PMF *)&this->unk4C = pm;
        }
    }
    {
        PMF pm = &C::func_09C852C0_game_sub;
        if (pm) {
            *(PMF *)((char *)this + 0x1A4) = pm;
        }
    }
    {
        PMF pm = &C::func_09C85568_game_sub;
        if (pm) {
            *(PMF *)((char *)this + 0x1B0) = pm;
        }
    }
}

}
