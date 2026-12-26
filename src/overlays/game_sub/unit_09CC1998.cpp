/* unit_09CC1998: 0x09CC1998-0x09CC2020, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC1998_game_sub.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_game.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CC1998_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of a three-part object: takes the first entry flagged
 * 0x200 to follow the camera point (two angles, deltas kept in f20/f21),
 * moves each entry's values toward its table targets, wraps the 0x7C/0x88
 * values into [0, 1], then places the object at the camera point with an
 * offset that depends on the info kind (VFPU code in asm blocks). Names are
 * hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;

extern s32 func_088C6AC8(Unk09A4F060 *);
extern f32 func_09CC2048_game_sub(f32, f32);
extern f32 func_09CC2020_game_sub(f32);
extern f32 func_08897D28(f32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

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

}

/* func_09CC1998_game_sub */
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
