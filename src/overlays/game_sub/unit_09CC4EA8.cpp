/* unit_09CC4EA8: 0x09CC4EA8-0x09CC5898, module game_sub (ULES01213)
 *
 * The class Unk089BE450, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC5858_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_monsters.h"
#include "unk_game.h"
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;
typedef unsigned int u32;
typedef void (Unk089BACBC::*PMF)();

typedef struct Pt { f32 y; f32 a; f32 b; } Pt;

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 D_09CF8E50_game_sub[][2];
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern f32 D_09CF8E20_game_sub[];
extern Pt D_09CF8E24_game_sub[];
extern f32 D_09CF8E28_game_sub[];
extern f32 D_09CF8E38_game_sub[];
extern f32 D_09CF8E3C_game_sub[];
extern f32 D_09CF8E40_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0;
extern s8 D_089AA1C8[];
extern Vec D_09CF8E60_game_sub;
extern Vec D_09CF8E70_game_sub;
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B64DF8(Unk09C18FD0 *, Vec *, s32, s32, u16);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);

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

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

/* func_09CC4EA8_game_sub */
void Unk089BE450::vfunc_0C() {
    Mtx m;
    f32 x, y, z;

    z = *(f32 *)((char *)this + 0x48);
    y = *(f32 *)((char *)this + 0x44);
    x = *(f32 *)((char *)this + 0x40);
    mtx_identity(&m);
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30,
                  D_09CF8E50_game_sub[*(u8 *)((char *)this + 0x3C)][0]);
}

/* func_09CC4F30_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8E80, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x40, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE450::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
    }
}

/* func_09CC4FB8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the fields at +0x34..+0x38, copies three floats of a 12-byte
 * record (index: byte at +0x3C) from one of two tables, chosen by flag 2
 * of the word at D_089CC438 + 0x6AF14. When flag 2 of the byte at
 * D_089CC438 + 0x419 is set, searches the twenty entries of D_09C121B0
 * (+0x1220) for one accepted by func_08865BAC whose kind (+0x1E8) is 2,
 * 0x24 or 0x47 and sets the byte at +0x34 to 2 (its +0x324 is 0x403) or
 * 4. Then calls the fifth virtual method and stores a constant pointer to
 * a VIRTUAL member ({0, 0x18, 0}, 12 bytes of the unit's .data at
 * 0x09CF8E90) at +0x1C when __ptmf_test accepts it.
 * Unk089BE450 is a placeholder class; offsets are raw, meanings are hypotheses.
 */
void Unk089BE450::vfunc_14() {
    char *o = (char *)this;
    s32 i;
    char *e;
    u8 k;

    *(u8 *)(o + 0x34) = 0;
    *(u8 *)(o + 0x35) = 0;
    *(u16 *)(o + 0x36) = 0;
    *(s32 *)(o + 0x38) = 0;
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) != 0) {
        *(f32 *)(o + 0x40) = D_09CF8E20_game_sub[*(u8 *)(o + 0x3C) * 3];
        *(f32 *)(o + 0x44) = D_09CF8E24_game_sub[*(u8 *)(o + 0x3C)].y;
        *(f32 *)(o + 0x48) = D_09CF8E28_game_sub[*(u8 *)(o + 0x3C) * 3];
    } else {
        *(f32 *)(o + 0x40) = D_09CF8E38_game_sub[*(u8 *)(o + 0x3C) * 3];
        *(f32 *)(o + 0x44) = D_09CF8E3C_game_sub[*(u8 *)(o + 0x3C) * 3];
        *(f32 *)(o + 0x48) = D_09CF8E40_game_sub[*(u8 *)(o + 0x3C) * 3];
    }
    if (D_089CC438->unk419 & 2) {
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (i == 20 || *(u16 *)(e + 0x324) != 0x403) {
            *(u8 *)(o + 0x34) = 4;
        } else {
            *(u8 *)(o + 0x34) = 2;
        }
    }
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

/* func_09CC5220_game_sub (game_sub.ovl, ULES01213)
 *
 * Five-state update of an object (states 0-4 at 0x34), run only when its
 * byte at 0x3C is 1 and bit 2 of the game record word at 0x6AF14 is set:
 * waits for a live entity of kind 2, 0x24 or 0x47 (inside a box unless bit 2
 * of the byte at 0x419 is set), plays effects, then bounces the position Y
 * against a table of heights and raises it back. Names are hypotheses read
 * from the code.
 */
void Unk089BE450::vfunc_18() {
    char *e;
    s16 i;
    u8 k;
    Vec v;

    switch (this->unk3C) {
    case 1:
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
    switch (this->unk34) {
    case 0:
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (i == 20) {
            return;
        }
        if (!(D_089CC438->unk419 & 2)) {
            if (*(u8 *)(e + 0x280) != 0) {
                return;
            }
            if (!(*(f32 *)(e + 0x200) > 10900.0f)) return;
            if (!(*(f32 *)(e + 0x200) < 13000.0f)) return;
            if (!(*(f32 *)(e + 0x208) > 19700.0f)) return;
            if (!(*(f32 *)(e + 0x208) < 20200.0f)) return;
        }
        func_09ACB3E0((UnkObj_A *)e, 0x36, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, &D_09CF8E60_game_sub, 10);
        func_09ACB3E0((UnkObj_A *)e, 0x37, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, &D_09CF8E70_game_sub, 10);
        this->unk34++;
        this->unk38 = -100.0f;
        v.x = this->unk40.x;
        v.y = *(f32 *)(e + 0x2CC);
        v.z = this->unk40.z;
        func_09B64DF8(D_09C18FD0, &v, 5, *(u16 *)(e + 0x29A), 0);
        break;
    case 1:
        this->unk40.y += this->unk38;
        this->unk38 += -20.0f;
        if (this->unk40.y <= D_09CF8E24_game_sub[this->unk3C].y - 1750.0f) {
            this->unk40.y = D_09CF8E24_game_sub[this->unk3C].y - 1750.0f;
            this->unk38 *= -0.2f;
            this->unk34++;
            func_08812F18(D_089CBBE4, 5, &this->unk40);
            this->unk36 = 0;
        }
        break;
    case 2:
        if (this->unk35 < 3) {
            this->unk40.y += this->unk38;
            this->unk38 += -20.0f;
            if (this->unk40.y <= D_09CF8E24_game_sub[this->unk3C].y - 1750.0f) {
                this->unk40.y = D_09CF8E24_game_sub[this->unk3C].y - 1750.0f;
                this->unk38 *= -0.2f;
                this->unk35++;
            }
        }
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (++this->unk36 <= 180) {
            return;
        }
        if (i != 20 && *(u16 *)(e + 0x324) == 0x403) {
            return;
        }
        this->unk34++;
        this->unk36 = 0;
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    func_09ACB3E0((UnkObj_A *)e, 0x38, D_089AA1C8[k], 0x80, this->unk18, &D_09CF8E60_game_sub, 10);
                    func_09ACB3E0((UnkObj_A *)e, 0x39, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, &D_09CF8E70_game_sub, 10);
                    return;
                }
            }
        }
        break;
    case 3:
        this->unk40.y += 29.166666f;
        if (this->unk40.y > D_09CF8E24_game_sub[this->unk3C].y) {
            this->unk34++;
            this->unk40.y = D_09CF8E24_game_sub[this->unk3C].y;
            this->unk36 = 0;
        }
        break;
    case 4:
        break;
    }
    }
    }
}
