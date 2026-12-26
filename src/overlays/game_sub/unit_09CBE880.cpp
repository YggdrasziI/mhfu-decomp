/* unit_09CBE880: 0x09CBE880-0x09CBEDB8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBE880_game_sub.
 */
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CBE880_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a grid of model parts: GE state words, two GE float24 values
 * (commands 0x4A/0x4B) per layer, then for each cell an identity matrix
 * (optionally scaled) translated to the cell position and a draw call.
 * Field names are hypotheses. Optimized for speed.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern f32 D_09CF8678_game_sub[];

extern f32 func_08897D28(f32);
extern s32 func_08816060(Unk089CBBE4 *, char *, f32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

}

/* func_09CBE880_game_sub */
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
