/* unit_09C5AA50: func_09C5AA50_game_sub, overlay game_sub.ovl (ULES01213)
 * Per-frame update of an effect object: a timer limit chosen by kind, then
 * either a pointer to a virtual member set at +0x4C (constant {0, 0x24, 0},
 * the unit's .data at 0x09CE5608, 12 bytes) or a position update copied to
 * the owner. C, v0..v7 are placeholder names.
 */
#include "unk_lists.h"
#include "unk_camera.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Pos {
    char pad0[0x10];
    f32 x, y, z;
} Pos;

extern Unk089CBBE4 *D_089CBBE4;

static inline void vec_xform(Vec *src, Vec *dst, Mtx *m) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void Unk089BDBC0::func_09C5AA50_game_sub() {
    s16 limit;
    s32 t;
    Vec v;

    this->unk48 |= 0x10;
    this->unk38 += 2;
    switch (this->unk24) {
    case 4: limit = 8; break;
    case 5: limit = 0x18; break;
    case 6: limit = 8; break;
    case 7: limit = 0x18; break;
    case 8: limit = 0x20; break;
    case 9: case 10: case 11: limit = 0x10; break;
    case 12: limit = 8; break;
    default: limit = 0x1E; break;
    }
    t = this->unk38;
    if (t <= 0) {
        return;
    }
    if (t > limit) {
        this->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    if (((Pos *)this->unk44) == 0) {
        return;
    }
    switch (this->unk24) {
    case 0:
    case 2:
        if (t >= 0x10) {
            this->unk10[1] -= 4.0f;
        }
        break;
    case 3:
        if (t >= 10) {
            this->unk10[1] -= 5.0f;
        }
        break;
    case 4:
        v.z = -20.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        vec_xform(&v, &v, (Mtx *)D_089CBBE4->unkC80);
        ((Pos *)this->unk44)->x = this->unk10[0] + v.x;
        ((Pos *)this->unk44)->y = this->unk10[1] + v.y;
        ((Pos *)this->unk44)->z = this->unk10[2] + v.z;
        *(u8 *)((char *)this + 0x60) = 7;
        return;
    case 6:
    case 12:
        v.z = 50.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        vec_xform(&v, &v, (Mtx *)D_089CBBE4->unkC80);
        ((Pos *)this->unk44)->x = this->unk10[0] + v.x;
        ((Pos *)this->unk44)->y = this->unk10[1] + v.y;
        ((Pos *)this->unk44)->z = this->unk10[2] + v.z;
        *(u8 *)((char *)this + 0x60) = 7;
        return;
    case 8:
        this->unk10[1] += -0.4f * t;
        break;
    }
    ((Pos *)this->unk44)->x = this->unk10[0];
    ((Pos *)this->unk44)->y = this->unk10[1];
    ((Pos *)this->unk44)->z = this->unk10[2];
    *(u8 *)((char *)this + 0x60) = 5;
}
