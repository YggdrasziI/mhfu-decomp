/* unit_09CBE880: 0x09CBE880-0x09CBEFE0, module game_sub (ULES01213)
 *
 * The class Unk089BE2D0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBEFA0_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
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
extern f32 D_09CF8678_game_sub[];
extern f32 func_08897D28(f32);
extern s32 func_08816060(Unk089CBBE4 *, char *, f32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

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

static inline void set_pm(Unk089BE2D0 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBE880_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a grid of model parts: GE state words, two GE float24 values
 * (commands 0x4A/0x4B) per layer, then for each cell an identity matrix
 * (optionally scaled) translated to the cell position and a draw call.
 * Field names are hypotheses. Optimized for speed.
 */
void Unk089BE2D0::vfunc_0C() {
    Mtx m;
    f32 u;
    f32 v;
    f32 pos[6];
    f32 a;
    f32 b;
    f32 x;
    f32 y;
    f32 z;
    s32 i;
    s32 j;
    s32 k;
    Unk089BE2D0_34 *d;
    s16 idx;
    u16 *tbl;
    s32 base;

    if (this->unk34->unk0 & 1) {
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        *D_089CC000 = 0xDBFF0007;
        D_089CC000 += 1;
    } else {
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
    }
    for (i = 0; i < this->unk34->unk4; i++) {
        if (this->unk34->unk0 & 8) {
            u = 0.0f;
            v = 10.0f * (0.0016666667f * (f32)(this->unk50 % 60));
        } else {
            u = D_09CF8678_game_sub[((this->unk50 & 0x1E) >> 1) * 4 + i * 2];
            u = u - func_08897D28(u);
            v = D_09CF8678_game_sub[((this->unk50 & 0x1E) >> 1) * 4 + i * 2 + 1];
            v = v - func_08897D28(v);
        }
        *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&v >> 8) | 0x4B000000;
        D_089CC000 += 1;
        a = 0.0f;
        b = 0.0f;
        d = this->unk34;
        if (!(d->unk0 & 2)) {
            a = d->unkC;
            a = a * func_08897D28((this->unk40.x + 0.5f * a) / a) - a;
            b = this->unk34->unk10;
            b = b * func_08897D28((this->unk40.z + 0.5f * d->unk10) / d->unk10) - b;
        }
        pos[0] = a;
        pos[1] = this->unk34->unk14;
        for (j = 0; j < this->unk34->unk6; j++) {
            pos[2] = b;
            for (k = 0; k < this->unk34->unk8; k++) {
                if (this->unk34->unk0 & 4) {
                    if ((u8)func_08816060(D_089CBBE4, (char *)pos, this->unk34->unkC) == 0) {
                        pos[2] += this->unk34->unk10;
                        continue;
                    }
                }
                if (this->unk34->unk0 & 0x10) {
                    mtx_identity(&m);
                    x = pos[0];
                    y = pos[1];
                    z = pos[2];
                    m.m[0] = 1.0005f;
                    m.m[5] = 1.0005f;
                    m.m[10] = 1.0005f;
                    m.m[12] = x;
                    m.m[13] = y;
                    m.m[14] = z;
                } else {
                    z = pos[2];
                    y = pos[1];
                    x = pos[0];
                    mtx_identity(&m);
                    m.m[12] = x;
                    m.m[13] = y;
                    m.m[14] = z;
                }
                func_08862354(&m, (char *)this->unk2C->unk10);
                d = this->unk34;
                base = d->unk2;
                tbl = d->unk18;
                if (tbl != 0) {
                    idx = (s16)(pos[0] / 2000.0f + 10.0f * (pos[2] / 2000.0f));
                    if (idx == 0) {
                        pos[2] += d->unk10;
                        continue;
                    }
                    if (tbl[idx] != 0) {
                        func_0886171C(this->unk2C, 0, this->unk30, (u8)(s16)(base + (s16)tbl[idx]));
                    }
                } else {
                    func_0886171C(this->unk2C, 0, this->unk30, (u8)(s16)(base + i));
                }
                pos[2] += this->unk34->unk10;
            }
            pos[0] += this->unk34->unkC;
        }
    }
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFFC007;
    D_089CC000 += 1;
}

/* func_09CBEDB8_game_sub */
void Unk089BE2D0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        s32 f = **(u16 **)((char *)this + 0x34) & 1;
        if (f) {
            func_0884CBD8(D_089CBFFC, 4, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        } else if (f) {
            func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        } else {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        }
    }
}

/* func_09CBEE90_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the halfword at 0x50,
 * zeroes the vector at 0x40, calls the virtual method v4 and stores &C::v4
 * at 0x1C if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF8788_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF8788_game_sub + D_09CF8790_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE2D0::vfunc_14() {
    this->unk50 = 0;
    vec_set(&this->unk40, 0.0f, 0.0f, 0.0f, 0.0f);
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CBEF48_game_sub (game_sub.ovl, ULES01213)
 *
 * Copies two floats (offsets 0x200 and 0x208) of the record returned by
 * func_088DCEBC for the current entry into arg0 + 0x40 / 0x48, clears
 * arg0 + 0x44 and increments the halfword at arg0 + 0x50.
 */
void Unk089BE2D0::vfunc_18() {
    Unk088CE05C *e;

    e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    *(f32 *)((char *)this + 0x40) = e->unk200.x;
    *(s32 *)((char *)this + 0x44) = 0;
    *(f32 *)((char *)this + 0x48) = e->unk200.z;
    *(u16 *)((char *)this + 0x50) += 1;
}
