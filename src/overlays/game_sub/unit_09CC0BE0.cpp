/* unit_09CC0BE0: 0x09CC0BE0-0x09CC21F8, module game_sub (ULES01213)
 *
 * The class Unk089BE370, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC21B8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_stage.h"
#include "unk_player.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088144B4(Unk089CBBE4 *arg0, Mtx *arg1, float, float, float, float);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk09A4F060 *D_09A4F060;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089BE370_94 D_09CF8B80_game_sub[];
extern s32 func_088C6AC8(Unk09A4F060 *);
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern f32 func_09CC2048_game_sub(f32, f32);
extern f32 func_09CC2020_game_sub(f32);
extern f32 func_08897D28(f32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

}

#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void mtx_mul(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C130, 0x30(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        lv.q C230, 0x30(b)
        vmmul.q E000, E100, E200
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline Mtx *cam_mtx(void) {
    return (Mtx *)D_089CBBE4->unkC80;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

/* func_09CC0BE0_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws the parts of a model listed in a flag-word table: GE header words,
 * then for each part a model matrix chosen by the flags (identity, camera
 * matrix from D_089CBBE4 + 0xC80 with a projection built by func_088144B4,
 * or identity with a projection), an optional scale (type 9), the model
 * matrix, colours, alpha, two GE float24 values and the draw call; then the
 * projection is restored from D_089CBBE4 + 0xC00 and the closing GE words
 * are written. Field names are hypotheses read from the code.
 */
void Unk089BE370::vfunc_0C() {
    Mtx m;
    Mtx proj;
    Mtx s;
    f32 x, y, z;
    Unk089CBBE4 *cam;
    s32 i;
    u32 f;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    *D_089CC000 = 0xDE000001;
    D_089CC000++;
    for (i = 0; i < this->unk94->unk0; i++) {
        if (this->unk34->unk0 + i >= *(u16 *)(*(char **)((char *)this->unk2C) + 0x1C)) {
            break;
        }
        f = this->unk94->unk4[i];
        if (f & 1) {
            mtx_identity(&m);
        } else if (f & 2) {
            func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
            *D_089CC000 = 0x3E000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
            D_089CC000++;
            mtx_copy((Mtx *)D_089CBBE4->unkC80, &m);
            z = this->unk40.z;
            y = this->unk40.y;
            x = this->unk40.x;
            m.m[12] = x;
            m.m[13] = y;
            m.m[14] = z;
        } else if (f & 4) {
            func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
            *D_089CC000 = 0x3E000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
            D_089CC000++;
            z = this->unk40.z;
            y = this->unk40.y;
            x = this->unk40.x;
            mtx_identity(&m);
            m.m[12] = x;
            m.m[13] = y;
            m.m[14] = z;
        }
        if (this->unk34->unk2 == 9) {
            mtx_identity(&s);
            s.m[0] = 1.0f;
            s.m[5] = 1.5f;
            s.m[10] = 1.0f;
            mtx_mul(&m, &s, &m);
        }
        func_08862354(&m, (char *)this->unk2C->unk10);
        func_08862800(this->unk2C, (u16)(this->unk34->unk0 + i), 0xFF, 0xFF, 0xFF);
        func_088629DC(this->unk2C, (u16)(this->unk34->unk0 + i), 0xFF, 0xFF, 0xFF);
        func_08862BB8(this->unk2C, (u16)(this->unk34->unk0 + i), (255.0f * this->unk64[i]));
        *D_089CC000 = (*(u32 *)&this->unk7C[i] >> 8) | 0x4A000000;
        D_089CC000++;
        *D_089CC000 = (*(u32 *)&this->unk88[i] >> 8) | 0x4B000000;
        D_089CC000++;
        func_0886171C(this->unk2C, 0, this->unk30, (u8)(this->unk34->unk0 + i));
    }
    cam = D_089CBBE4;
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[15] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}

/* func_09CC17B0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * When the halfword at +0x3A0 of D_09A4F060->unk0 is neither 1 nor 2, compares
 * the pointer to member at +0x1C with a constant pointer to a VIRTUAL
 * member: the compiler emits {0, 0x18, 0} in the unit's .data, 12 bytes at
 * 0x09CF8CD0, with no relocation (fifth virtual function). When equal,
 * calls func_0884CBD8(D_089CBFFC, 8, obj, obj + 0x40, 0). C is a
 * placeholder class; v0..v4 are placeholder names. Matching notes: the
 * 1-or-2 test is one bool expression (beq/beql with the 1 in the slot);
 * the bool result of the PMF compare is tested against true.
 */
void Unk089BE370::vfunc_10() {
    s16 h = D_09A4F060->unk0->unk3A0;
    bool f = h == 1 || h == 2;
    if ((u8)f != 1) {
        PMF pm = &Unk089BACBC::vfunc_18;
        bool eq = this->unk1C == pm;
        if (eq == true) {
            func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
        }
    }
}

/* func_09CC1870_game_sub: points +0x94 at the D_09CF8B80_game_sub record
 * selected by the halfword at +0x34->+0x2, resets the per-entry fields
 * (copying the table float of flagged entries), clears the vector at +0x50
 * (VFPU asm block) and sets the pointer to member at +0x1C. C++ for the
 * pointer to member D_09CF8CE0_game_sub = {0, 0x18, 0}: a virtual member of
 * a placeholder class (vtable entry 0x18, vptr at 0).
 */
void Unk089BE370::vfunc_14() {
    s32 r;
    s32 i;
    PMF pm;

    this->unk94 = &D_09CF8B80_game_sub[this->unk34->unk2];
    r = func_088C6AC8(D_09A4F060);
    for (i = 0; i < this->unk94->unk0; i++) {
        if (this->unk94->unk4[i] & 0x100) {
            this->unk70[i] = this->unk94->unk14[r + i * 3];
        }
        this->unk64[i] = 0;
        this->unk7C[i] = 0;
        this->unk88[i] = 0;
    }
    vec_zero(&this->unk50);
    this->unk60 = 0;
    this->unk62 = 0;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CC1998_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of a three-part object: takes the first entry flagged
 * 0x200 to follow the camera point (two angles, deltas kept in f20/f21),
 * moves each entry's values toward its table targets, wraps the 0x7C/0x88
 * values into [0, 1], then places the object at the camera point with an
 * offset that depends on the info kind (VFPU code in asm blocks). Names are
 * hypotheses read from the code.
 */
void Unk089BE370::vfunc_18() {
    Vec cam;
    Vec t;
    Mtx *m;
    s32 idx;
    s32 i;
    s32 k;
    Unk089BE370_94 *p;
    s32 n;
    Vec *dir;
    u16 yaw;
    s16 d;
    s16 pitch;
    f32 dyaw;
    f32 dy;
    f32 tgt;
    f32 v;
    Unk088CE05C *r;
    Unk089BE370_34 *info;

    idx = func_088C6AC8(D_09A4F060);
    p = this->unk94;
    n = p->unk0;
    for (k = 0; k < n; k++) {
        if (((p->unk4[k] & 0x200) != 0) ^ 1) {
            continue;
        }
        m = cam_mtx();
        cam.x = m->r[3].x;
        cam.y = m->r[3].y;
        cam.z = m->r[3].z;
        dir = &m->r[2];
        yaw = (s32)(65536.0f * func_09CC2048_game_sub(dir->x, dir->z) / 6.2831855f + 0.5f);
        pitch = (s32)(65536.0f * -func_09CC2048_game_sub(dir->y, func_09CC2020_game_sub(dir->x * dir->x + dir->z * dir->z)) / 6.2831855f + 0.5f);
        d = yaw - this->unk62;
        dyaw = d;
        dyaw *= 6.96439165e-05f;
        dy = cam.y - this->unk50.y;
        dy *= 0.001f;
        this->unk60 = pitch;
        this->unk62 = yaw;
        vec_copy(&cam, &this->unk50);
        break;
    }

    for (i = 0; i < this->unk94->unk0; i++) {
        p = this->unk94;
        if (p->unk4[i] & 0x100) {
            tgt = (p->unk14 + idx)[(u32)(i * 3)];
            v = this->unk70[i];
            if (v < tgt) {
                v += 0.001f;
                this->unk70[i] = v;
                if (v > tgt) {
                    this->unk70[i] = tgt;
                }
            } else if (v > tgt) {
                v -= 0.001f;
                this->unk70[i] = v;
                if (v < tgt) {
                    this->unk70[i] = tgt;
                }
            }
            if (this->unk94->unk4[i] & 0x400) {
                this->unk7C[i] += this->unk70[i];
                this->unk7C[i] -= func_08897D28(this->unk7C[i]);
            } else if (this->unk94->unk4[i] & 0x800) {
                this->unk88[i] += this->unk70[i];
                this->unk88[i] -= func_08897D28(this->unk88[i]);
            }
        } else if (p->unk4[i] & 0x200) {
            if (p->unk18 != 0) {
                if (p->unk4[i] & 0x400) {
                    this->unk7C[i] += dyaw;
                    this->unk7C[i] += (this->unk94->unk18 + idx)[(u32)(i * 3)];
                } else if (p->unk4[i] & 0x800) {
                    this->unk88[i] += dy;
                    this->unk88[i] += (this->unk94->unk18 + idx)[(u32)(i * 3)];
                }
            }
            if (this->unk7C[i] > 1.0f || this->unk7C[i] < 0.0f) {
                this->unk7C[i] -= func_08897D28(this->unk7C[i]);
            }
            if (this->unk88[i] > 1.0f || this->unk88[i] < 0.0f) {
                this->unk88[i] -= func_08897D28(this->unk88[i]);
            }
        }

        r = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        info = this->unk34;
        if (r->unk200.x < info->unk4 || r->unk200.x > info->unkC ||
            r->unk200.z < info->unk8 || r->unk200.z > info->unk10) {
            v = this->unk64[i] - 0.025f;
            this->unk64[i] = v;
            if (v < 0.0f) {
                v += 0.025f;
                this->unk64[i] = v;
                if (v > 0.0f) {
                    this->unk64[i] = 0.0f;
                }
            }
        } else {
            tgt = (this->unk94->unk10 + idx)[(u32)(i * 3)];
            v = this->unk64[i];
            if (v != tgt) {
                if (v < tgt) {
                    v += 0.025f;
                    this->unk64[i] = v;
                    if (v > tgt) {
                        this->unk64[i] = tgt;
                    }
                } else {
                    v -= 0.025f;
                    this->unk64[i] = v;
                    if (v < tgt) {
                        this->unk64[i] = tgt;
                    }
                }
            }
        }
    }

    m = cam_mtx();
    this->unk40.x = m->r[3].x;
    this->unk40.y = m->r[3].y;
    this->unk40.z = m->r[3].z;
    switch (this->unk34->unk2) {
    case 8:
        vec_scale(&t, &cam_mtx()->r[2], -40.0f);
        vec_add(&this->unk40, &t, &this->unk40);
        break;
    case 9:
        vec_scale(&t, &cam_mtx()->r[2], -40.0f);
        vec_add(&this->unk40, &t, &this->unk40);
        vec_set(&t, 0.0f, -12.0f, 0.0f, 0.0f);
        vec_xform(cam_mtx(), &t, &t);
        vec_add(&this->unk40, &t, &this->unk40);
        break;
    }
}

extern "C" f32 func_09CC2020_game_sub(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;

    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

/* func_09CC2048_game_sub (game_sub.ovl, ULES01213)
 *
 * atan2(y, x) on the VFPU (same asm block as func_09CB8B68_game_sub, func_09CB2178_game_sub,
 * func_09CA2598_game_sub and the atan2 helper of unit_09C42CA0, here as a
 * function of its own).
 */
extern "C" f32 func_09CC2048_game_sub(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}
