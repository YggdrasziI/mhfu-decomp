/* unit_09C91988: 0x09C91988-0x09C91FDC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C91988_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C91988_game_sub (game_sub.ovl, ULES01213)
 *
 * Set-up of an effect object with three particles (stride 0x50 at +0x60).
 * The object is placed on an owner bone matrix (func_08865F68): bone 10 by
 * default, bones 0x24 / 0x25 for kind 1 depending on the owner byte at
 * +0x1E8 (0x25 with an offset turned by the bone matrix), bone 0x27 for
 * kind 2 (offset, then a half-turn about Y multiplied into a local matrix
 * used for the particle velocities). Each particle gets random scale,
 * timer, position, angles and velocity (func_088900C4), and an object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub. Ends by storing
 * the pointer-to-member &Unk09D19760_19030_0::vfunc_24 at +0x4C when no particle object was
 * created, &Unk09D19760_19030_0::vfunc_20 otherwise.
 * Structure and member names are hypotheses read from the code.
 *
 * Owns (.data, in this order) the pointer-to-member constants {0, 0x24, 0}
 * = &Unk09D19760_19030_0::vfunc_24 at 0x09CF2418 and {0, 0x20, 0} = &Unk09D19760_19030_0::vfunc_20 at 0x09CF2428, 12 bytes
 * each.
 * Speed setting. Matching notes: kind tests as nested if/else (`!= 2`,
 * then `!= 1`), not a switch (the switch leaves the default call's jal
 * slot empty); the flag is an s32 tested as (s16); the else-path PMF store
 * after a `return;`; one static inline helper per PMF store.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDEB8 *v);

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

static inline void vec_xform(Mtx *m, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y4(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void make_rot_y(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_y4(m, a);
}

static inline void mtx_mul3(Mtx *out, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(out)
        sv.s S001, 4(out)
        sv.s S002, 8(out)
        sv.s S010, 0x10(out)
        sv.s S011, 0x14(out)
        sv.s S012, 0x18(out)
        sv.s S020, 0x20(out)
        sv.s S021, 0x24(out)
        sv.s S022, 0x28(out)
    }
}

static inline void set_pm7(Unk089BDEB8 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm6(Unk089BDEB8 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDEB8::func_09C91988_game_sub() {
    Vec tmp;
    Mtx m2;
    Mtx rot;
    Mtx *m;
    f32 scale;
    UnkObj_A *ow;
    Unk089BDEB8_60 *e;
    s16 i;
    s32 flag;

    ow = this->unkC;
    e = this->unk60;
    this->unk29 = 0;
    if (this->unk24 != 2) {
        if (this->unk24 != 1) {
            m = func_08865F68(ow, 10);
            scale = 1.0f;
            this->unk10.x = m->r[3].x;
            this->unk10.y = m->r[3].y;
            this->unk10.z = m->r[3].z;
        } else {
            switch (this->unkC->unk1E8) {
            case 0x11:
            case 0x2F:
                m = func_08865F68(ow, 0x24);
                scale = 1.5f;
                this->unk10.x = m->r[3].x;
                this->unk10.y = m->r[3].y;
                this->unk10.z = m->r[3].z;
                break;
            case 0x36:
            case 0x3C:
                m = func_08865F68(ow, 0x25);
                scale = 1.5f;
                vec_set(&tmp, 0.0f, -45.0f, 165.0f, 0.0f);
                vec_xform(m, &tmp);
                func_08897BD8(&this->unk10, &m->r[3], &tmp);
                break;
            }
        }
    } else {
        m = func_08865F68(ow, 0x27);
        scale = 1.5f;
        tmp.x = 0.0f;
        tmp.y = 30.0f;
        tmp.z = 100.0f;
        this->unk10.x = m->r[3].x;
        this->unk10.y = m->r[3].y;
        this->unk10.z = m->r[3].z;
        vec_xform(m, &tmp);
        vec_add(&tmp, &this->unk10, &this->unk10);
        make_rot_y(&rot, 3.1415927f);
        mtx_mul3(&m2, &rot, m);
    }
    flag = 1;
    for (i = 0; i < 3; i++, e++) {
        e->unk48 = 0;
        e->unk47 = 0;
        e->unk40 = scale * (0.3f + 0.01f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3F));
        e->unk44 = func_088900C4(D_08A631A0, 1) & 0xF;
        tmp.x = (f32)(func_088900C4(D_08A631A0, 1) & 0x7F) - 64.0f;
        tmp.y = (f32)(func_088900C4(D_08A631A0, 1) & 0x3F) - 32.0f;
        tmp.z = -1.0f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3F) - 32.0f;
        e->unk10.x = this->unk10.x + tmp.x;
        e->unk10.y = this->unk10.y + tmp.y;
        e->unk10.z = this->unk10.z + tmp.z;
        e->unk30 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
        e->unk34 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
        e->unk38 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
        tmp.x = 0.1f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3F) - 3.2f;
        tmp.y = 0.0f;
        tmp.z = 2.0f + 0.1f * (f32)(func_088900C4(D_08A631A0, 1) & 0xF);
        vec_xform(&m2, &tmp);
        e->unk20.x = tmp.x;
        e->unk20.y = 0.0f;
        e->unk20.z = tmp.z;
        e->unk0 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x15, 0);
        if (e->unk0 != 0) {
            e->unk0->unk20 = i;
            func_09C56DF8_game_sub(e->unk0, this);
            flag = 0;
            e->unk46 = 1;
        } else {
            e->unk46 = 0;
        }
    }
    this->unk10.y = ow->unk2CC;
    if ((s16)flag) {
        set_pm7(this);
        return;
    }
    set_pm6(this);
}

}
