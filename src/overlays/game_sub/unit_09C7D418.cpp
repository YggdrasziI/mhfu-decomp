/* unit_09C7D418: 0x09C7D418-0x09C7EE98, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7D418_game_sub.
 */
#include "unk_lists.h"
#include "unk_model.h"

#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C7D418_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x50
 * at +0x60) and per-kind tables for the particle count, lifetime, key track
 * start and step; kinds 0 and 16 look up a spawn key table and start an
 * effect at a bone of the owner. Ends through the pointer to member at +0x4C
 * (C::v7). Structure and member names are hypotheses read from the code.
 *
 * Owns two jump tables (.rodata, 18 words / 0x48 bytes each):
 * jtbl_09CFA3F0_game_sub (first kind switch of the loop) and
 * jtbl_09CFA3A8_game_sub (child switch); and four pointer-to-member constants
 * {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data, 12 bytes each, at 0x09CEC6D8, 0x09CEC6E8,
 * 0x09CEC6F8 and 0x09CEC708).
 * Speed setting. Matching notes: one stop_N helper per pointer-to-member
 * store; the found index is copied into an s32 block local (seh into a saved
 * register); the first bone matrix copy goes through mtx_copy(dst, src) so
 * that the source address is evaluated first, the one in the loop through
 * mtx_copy2(src, dst); the scale is computed in two statements.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Pair {
    s16 key;
    s16 val;
} Pair;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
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

static inline void mtx_copy2(Mtx *src, Mtx *dst) {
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

static inline bool is_flag2(Unk089BDDF0 *o) {
    return (o->unk48 & 2) != 0;
}

static inline bool is_clear(Unk089BDDF0 *o) {
    return !is_flag2(o);
}

/* One helper per use: each owns its pointer-to-member constant. */
#define DEFINE_STOP(n) \
    static inline void stop_##n(Unk089BDDF0 *o) { \
        o->unk48 &= ~0x10; \
        { \
            PMF pm = &Unk09D19760_19030_0::vfunc_24; \
            if (pm) { \
                o->unk4C = pm; \
            } \
        } \
    }

DEFINE_STOP(0)
DEFINE_STOP(1)
DEFINE_STOP(2)
DEFINE_STOP(3)

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CEC5F0_game_sub[];
extern s16 D_09CEC618_game_sub[];
extern s16 D_09CEC640_game_sub[];
extern s16 D_09CEC668_game_sub[];
extern s16 D_09CEC690_game_sub[];
extern Pair D_09CEC5B0_game_sub[];
extern Pair D_09CEC5D0_game_sub[];
extern Pair D_09CEC5E8_game_sub[];
extern f32 D_09CEC5A0_game_sub[];
extern char *D_09CEC568_game_sub[];
extern s16 D_09CEC548_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern f32 func_09C56FF0_game_sub(Unk089BDDF0 *);
extern void func_09C56FB0_game_sub(Unk089BDDF0 *, Vec *);
extern void func_09C58D68_game_sub(UnkObj_A *, s32, u8, u8, Vec *, f32);
extern void func_09C7EF70_game_sub(Unk089BDDF0 *, Vec *);
extern s32 func_09C7EF30_game_sub(Unk089BDDF0 *, s32);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void Unk089BDDF0::func_09C7D418_game_sub() {
    f32 f;
    Vec tmp;
    Vec pos;
    Mtx bm;
    Pair *tbl;
    char *kk;
    f32 scale;
    f32 sx;
    f32 sy;
    s16 lim;
    s16 dur;
    s16 n;
    s16 step;
    s16 k;
    Unk089BDDF0_60 *e;
    s16 i;
    s16 j;
    s16 t;
    s16 found;
    Pair *p;
    u8 b;

    n = D_09CEC5F0_game_sub[this->unk24];
    lim = D_09CEC618_game_sub[this->unk24];
    k = D_09CEC640_game_sub[this->unk24];
    dur = D_09CEC668_game_sub[this->unk24];
    step = D_09CEC690_game_sub[this->unk24];
    e = this->unk60;
    if (this->unkC != 0) {
        if (is_clear(this) == 0) {
            stop_0(this);
            return;
        }
        if ((u8)func_08865BAC(this->unkC) == 0) {
            stop_1(this);
            return;
        }
    }
    this->unk48 |= 0x10;
    switch (this->unk24) {
    case 13:
        lim = this->unk3A;
        break;
    case 14:
        lim = this->unk3A;
        if (lim < 0) {
            lim = 1000;
            this->unk38 = 0;
            dur = lim;
        } else {
            dur = lim;
        }
        break;
    }
    if (++this->unk38 > lim) {
        stop_2(this);
        return;
    }
    if (this->unk2B != 0xFF) {
        if (this->unkC->unk1D4 == 3 || is_clear(this) == 0) {
            switch (this->unk24) {
            case 0:
            case 8:
            case 9:
            case 16:
            case 17:
                for (i = 0; i < n; i++) {
                    e[i].unk3A = 0xFF;
                }
                break;
            case 3:
            case 4:
                stop_3(this);
                return;
            }
        }
    }
    if ((this->unk24 == 0 || this->unk24 == 16) && e->unk3A != 0xFF) {
        b = this->unk29;
        if ((b & 0x20) == 0) {
            t = this->unk38 - 10;
        } else {
            t = this->unk38;
        }
        switch (b & 0xF0) {
        default:
            tbl = D_09CEC5B0_game_sub;
            break;
        case 0x10:
            tbl = D_09CEC5D0_game_sub;
            break;
        case 0x20:
            tbl = D_09CEC5E8_game_sub;
            break;
        }
        j = 0;
        found = 0;
        if (tbl->key != -1) {
            p = tbl;
            do {
                if (t == p->key) {
                    found = 1;
                    break;
                }
                p++;
                j++;
            } while (p->key != -1);
        }
        if (found == 1) {
            if (this->unk2B != 0xFF) {
                s32 idx;
                UnkObj_A_80_110 *bn = this->unkC->unk80.unk110[0];

                mtx_copy(&bm, (Mtx *)bn[this->unk2B].unkD0);
                vec_xform(&bm, &this->unk10, &tmp);
                pos.x = bm.r[3].x;
                pos.y = bm.r[3].y;
                pos.z = bm.r[3].z;
                pos.x = pos.x + tmp.x;
                pos.y = pos.y + tmp.y;
                pos.z = pos.z + tmp.z;
                idx = j;
                if (idx == 0 && this->unkC->unk1E9 == 1 && (this->unk29 & 0xF0) != 0x20) {
                    func_09C7EF70_game_sub(this, &pos);
                }
                scale = 0.1f * (f32)tbl[idx].val;
                scale *= this->unk3C * D_09CEC5A0_game_sub[this->unk29 & 0xF];
                if ((this->unk29 & 0xF) == 0) {
                    scale *= func_09C56FF0_game_sub(this);
                }
                switch (this->unk29 & 0xF0) {
                case 0:
                    func_09C58D68_game_sub(this->unkC, (u16)this->unk3A, 3, 2, &pos, scale);
                    break;
                case 0x20:
                    func_09C58D68_game_sub(this->unkC, (u16)this->unk3A, 3, 0, &pos, scale);
                    break;
                case 0x10:
                    func_09C58D68_game_sub(this->unkC, (u16)this->unk3A, 3, 3, &pos, scale);
                    break;
                }
            } else {
                vec_copy(&this->unk10, &pos);
            }
        }
    }
    for (i = 0; i < n; i++) {
        if (e->unk0 != 0) {
            e->unk0->unk4 |= 4;
        }
        switch (this->unk24) {
        case 0:
        case 8:
        case 9:
        case 12:
        case 13:
        case 15:
        case 16:
        case 17:
            k = D_09CEC640_game_sub[this->unk24];
            break;
        case 2:
            k = D_09CEC640_game_sub[this->unk24];
            if (i == 2) {
                k += step;
                dur = 4;
            }
            break;
        case 5:
            if (e->unk3A == 0) {
                k = D_09CEC640_game_sub[this->unk24];
                dur = 5;
            } else {
                k = step + D_09CEC640_game_sub[this->unk24];
                dur = 5;
            }
            break;
        case 6:
            if (i != 0) {
                step = 2;
                dur = 5;
            }
            break;
        case 14:
            if (this->unk3A < 0) {
                e->unk38 = 0;
            }
            break;
        }
        if (++e->unk38 <= 0) {
            k += step;
            e++;
            continue;
        }
        if (e->unk38 == 1 && this->unk24 != 2 && this->unk24 != 5 && this->unk24 != 6 && this->unk24 != 14 && this->unk24 != 15) {
            if (this->unk2B != 0xFF) {
                if (e->unk3A == 0xFF) {
                    e++;
                    continue;
                }
                mtx_copy2((Mtx *)this->unkC->unk80.unk110[0][this->unk2B].unkD0, &bm);
                vec_xform(&bm, &this->unk10, &tmp);
                pos.x = bm.r[3].x;
                pos.y = bm.r[3].y;
                pos.z = bm.r[3].z;
                if (this->unk24 == 0 || this->unk24 == 16) {
                    if (e->unk0 != 0) {
                        e->unk0->unk10.x = pos.x + tmp.x;
                        e->unk0->unk10.y = pos.y + tmp.y;
                        e->unk0->unk10.z = pos.z + tmp.z;
                    }
                    tmp.x = 0.02f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    tmp.y = 0.02f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    {
                        f32 r = (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
                        sx = tmp.x;
                        sy = tmp.y;
                        tmp.z = 30.0f + 0.005f * r;
                    }
                    func_09C56FB0_game_sub(this, &tmp);
                    tmp.x = sx;
                    tmp.y = sy;
                    e->unk40 = (u16)func_088900C4(D_08A631A0, 1) & 3;
                    e->unk3C = func_088900C4(D_08A631A0, 1);
                    vec_copy(&tmp, &e->unk10);
                    vec_rot_y(&e->unk10, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
                } else if (this->unk24 == 8 || this->unk24 == 9 || this->unk24 == 17) {
                    e->unk10.x = pos.x + tmp.x;
                    e->unk10.y = pos.y + tmp.y;
                    e->unk10.z = pos.z + tmp.z;
                    if (this->unk24 == 8) {
                        tmp.x = 0.04f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                        tmp.y = 0.02f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                        tmp.z = 3.0f;
                        e->unk10.x += tmp.x;
                        e->unk10.y += tmp.y;
                        e->unk10.z += tmp.z;
                    }
                } else {
                    e->unk10.x = pos.x + tmp.x + 0.004f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    e->unk10.y = 10.0f + (pos.y + tmp.y + 0.004f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                    e->unk10.z = pos.z + tmp.z + 0.004f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                }
            }
        } else if (e->unk38 > dur) {
            if (this->unk24 == 13) {
                e->unk38 = -this->unk2A * 9 + 60;
                vec_copy(&this->unk10, &e->unk10);
            }
            k += step;
            e++;
            continue;
        }
        switch (this->unk24) {
        case 0:
        case 9:
        case 12:
        case 13:
        case 16:
        case 17:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk38);
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852618(D_089CC438, kk, &f, (f32)e->unk38);
            e->unk3E = 255.0f * f;
            break;
        case 2:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk38);
            if (i == 2) {
                e->unk3C = func_088900C4(D_08A631A0, 1);
                e->unk3A = (u16)func_088900C4(D_08A631A0, 1) % 3;
            }
            break;
        case 5:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk38);
            if (i >= 3) {
                e->unk3A = (u16)func_088900C4(D_08A631A0, 1) % 3 + 1;
                e->unk3C = func_088900C4(D_08A631A0, 1);
            }
            break;
        case 6:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk38);
            if (i == 0) {
                e->unk3C = func_088900C4(D_08A631A0, 1);
                e->unk3A = (u16)func_088900C4(D_08A631A0, 1) % 3;
            } else {
                kk = D_09CEC568_game_sub[k];
                k++;
                func_08852618(D_089CC438, kk, &f, (f32)e->unk38);
                e->unk3E = 255.0f * f;
            }
            break;
        case 14:
            break;
        default:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk38);
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852618(D_089CC438, kk, &f, (f32)e->unk38);
            e->unk3E = 255.0f * f;
            for (j = 0; D_09CEC548_game_sub[j] != -1; j++) {
                if (e->unk38 == D_09CEC548_game_sub[j]) {
                    e->unk40++;
                    break;
                }
            }
            break;
        }
        if (e->unk0 != 0) {
        switch (this->unk24) {
        case 0:
        case 16:
            e->unk10.y = e->unk10.y + e->unk34;
            e->unk0->unk10.x += e->unk10.x;
            e->unk0->unk10.y += e->unk10.y;
            e->unk0->unk10.z += e->unk10.z;
            break;
        case 2:
        case 5:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = (f32)(i * 5 + 15);
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->unk0->unk10.x = e->unk10.x + tmp.x;
            e->unk0->unk10.y = e->unk10.y + tmp.y;
            e->unk0->unk10.z = e->unk10.z + tmp.z;
            break;
        case 6:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = (f32)(i * 5 + 15);
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->unk0->unk10.x = e->unk10.x + tmp.x;
            e->unk0->unk10.y = e->unk10.y + tmp.y;
            e->unk0->unk10.z = e->unk10.z + tmp.z;
            break;
        case 8:
        case 15:
            switch (i) {
            case 6:
                e->unk20.x *= 0.8f;
                e->unk20.y *= 0.8f;
                e->unk20.z *= 0.8f;
                e->unk3E = 0.8f * (f32)(u32)e->unk3E;
                break;
            case 7:
                e->unk20.x *= 0.6f;
                e->unk20.y *= 0.6f;
                e->unk20.z *= 0.6f;
                e->unk3E = 0.6f * (f32)(u32)e->unk3E;
                break;
            case 8:
                e->unk20.x *= 0.4f;
                e->unk20.y *= 0.4f;
                e->unk20.z *= 0.4f;
                e->unk3E = 0.4f * (f32)(u32)e->unk3E;
                break;
            }
            e->unk10.y += 3.5f + 0.003f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->unk0->unk10.x = e->unk10.x;
            e->unk0->unk10.y = e->unk10.y;
            e->unk0->unk10.z = e->unk10.z;
            break;
        case 9:
        case 17:
            switch (i) {
            case 4:
                e->unk3E = 0.8f * (f32)(u32)e->unk3E;
                break;
            case 5:
                e->unk3E = 0.6f * (f32)(u32)e->unk3E;
                break;
            case 6:
                e->unk3E = 0.4f * (f32)(u32)e->unk3E;
                break;
            }
            e->unk3C += (u16)func_09C7EF30_game_sub(this, e->unk3A);
            e->unk10.y += 2.0f + 0.001f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->unk0->unk10.x = e->unk10.x;
            e->unk0->unk10.y = e->unk10.y;
            e->unk0->unk10.z = e->unk10.z;
            break;
        case 12:
        case 13:
            e->unk3C += (u16)func_09C7EF30_game_sub(this, e->unk3A);
            if (this->unk24 == 12) {
                e->unk3E = 0.1f * (f32)(u32)e->unk3E;
            }
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = (f32)(-(i * 5));
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->unk10.y += 3.0f + 0.001f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->unk0->unk10.x = e->unk10.x + tmp.x;
            e->unk0->unk10.y = e->unk10.y + tmp.y;
            e->unk0->unk10.z = e->unk10.z + tmp.z;
            break;
        case 14:
            vec_copy(&this->unk10, &e->unk0->unk10);
            break;
        }
        e->unk0->unk4 &= ~4;
        }
        e++;
    }
}
}
