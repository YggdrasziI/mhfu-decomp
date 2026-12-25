/* unit_09B0F8E8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F8E8_game_task.
 * Owns the jump table jtbl_09C0E080_game_task (0x09C0E080, 6 words, cases 0-5 in order).
 * The order of the inline helpers' parameters and their nesting set the
 * registers and stack slots of the VFPU blocks.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_08865E40(UnkObj_A *);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC3A0_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09ACC728_game_task(Unk09AC46B0 *p);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09ADA340_game_task(UnkObj_A *p);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline void vec_copy_from(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_dist_p(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_out(Vec *a, Vec *b) {
    f32 r;
    vec_dist_p(a, b, &r);
    return r;
}

static inline f32 dist3(Vec *a, Vec *b) {
    return dist_out(a, b);
}

static inline void vec_sub(Vec *b, Vec *a, Vec *d) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(d)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.q S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

void Unk089BC854::func_09B0F8E8_game_task(s32 a1, s32 a2, u8 a3) {
    Unk089BC854_790 *p = &this->unk790;
    u16 m;
    Vec dir;

    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 3:
            func_09ACC3A0_game_task(this);
            break;
        case 4:
            func_09ACC558_game_task(this);
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 0:
            if (this->unk506 == 0) {
                this->unk637 = 1;
                vec_copy((Vec *)&this->unk5D0, (Vec *)&p->unk20);
                this->unk76C = 600.0f + dist_xz((Vec *)&this->unk200, (Vec *)&this->unk5D0);
            } else {
                this->unk637 = 1;
                this->unk76C = 600.0f + dist_xz((Vec *)&this->unk200, (Vec *)&this->unk5D0);
                if (this->unk50A == 1 && this->unk50C == 0) {
                    if ((this->unk76C -= 50.0f) <= 0.0f) {
                        this->unk4B5 = 1;
                        return;
                    }
                }
            }
            break;
        case 1:
            func_09AD9860_game_task((UnkObj_A *)this, this->unk76C, 50.0f, 2);
            if (this->unk506 == 0) {
                this->unk414 = (this->unk322 % 120 + 90) / 2;
            } else if (this->unk76C <= 0.0f) {
                this->unk4B5 = 1;
                return;
            }
            break;
        }
        break;
    case 2:
        m = a2;
        switch (m) {
        case 5:
        case 10:
        case 11:
            func_08865E40((UnkObj_A *)this);
            if (this->unk506 == 0) {
                this->unk637 = 0;
                this->unk414 = (this->unk322 % 120 + 90) / 2;
                break;
            }
            this->unk637 = 1;
            if (this->unk1E8 != 0x50) {
                this->unk5D4 += 20.0f;
            }
            if (m == 10) {
                char *t = ((char *)this->unk5C4);
                if (t != 0) {
                    vec_copy_from((Vec *)(t + 0x200), (Vec *)&this->unk5D0);
                }
                func_09AD9860_game_task((UnkObj_A *)this, this->unk76C, 100.0f, 10);
            } else {
                func_09AD9860_game_task((UnkObj_A *)this, this->unk76C, 5.0f, 10);
                if (this->unk50A == 1 && this->unk50C == 0
                    && this->unk76C <= 0.0f) {
                    this->unk4B5 = 1;
                    return;
                }
            }
            vec_sub((Vec *)&this->unk200, (Vec *)&this->unk5D0, &dir);
            vec_normalize(&dir);
            if ((u16)a2 == 10 || (u16)a2 == 11) {
                this->unk240 = 30.0f * dir.x;
                this->unk244 = 30.0f * dir.y;
                this->unk248 = 30.0f * dir.z;
            } else {
                this->unk240 = 10.0f * dir.x;
                this->unk244 = 10.0f * dir.y;
                this->unk248 = 10.0f * dir.z;
            }
            break;
        case 8:
            if (this->unk506 == 0) {
                this->unk637 = 0;
            } else {
                this->unk637 = 1;
            }
            break;
        case 9:
            func_08865E40((UnkObj_A *)this);
            vec_copy((Vec *)&this->unk5D0, (Vec *)&p->unk20);
            this->unk5D4 += 20.0f;
            this->unk76C = dist3((Vec *)&this->unk200, (Vec *)&this->unk5D0);
            *(s32 *)&this->unk240 = 0;
            *(s32 *)&this->unk244 = 0;
            this->unk248 = 10.0f;
            break;
        case 14:
            this->unk638 &= ~0x8000;
            break;
        case 15:
            this->unk638 |= 0x8000;
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 3:
            func_09AD9860_game_task((UnkObj_A *)this, this->unk76C, -100.0f, 2);
            if (this->unk506 == 0) {
                this->unk414 = (this->unk322 % 120 + 90) / 2;
            } else if (this->unk76C <= 0.0f) {
                this->unk4B5 = 1;
                return;
            }
            break;
        }
        break;
    case 4:
        switch ((u16)a2) {
        case 6:
            func_09ACC728_game_task(this);
            break;
        case 7:
            func_09ACC7B8_game_task(this);
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 2) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)this) != 0) {
                func_09ADA340_game_task((UnkObj_A *)this);
            }
        }
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)this, a1, a2, a3);
}
