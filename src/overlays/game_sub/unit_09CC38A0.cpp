/* unit_09CC38A0: 0x09CC38A0-0x09CC3CC0, module game_sub (ULES01213)
 *
 * The class Unk089BE3F0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC3C80_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_camera.h"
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

extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_088160F0(Unk089CBBE4 *, Vec *, f32, f32);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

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

static inline void mtx_identity(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(f32 *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

/* func_09CC38A0_game_sub (game_sub.ovl, ULES01213)
 *
 * Walks a grid of cells and draws each one that is not 0xFF, with an
 * optional rotation around Y. Member names are hypotheses.
 */
void Unk089BE3F0::vfunc_0C() {
    Vec pos;
    float m[16] __attribute__((aligned(16)));
    s32 i;
    s32 j;
    u8 c;
    char *p;
    f32 x, z;
    u32 a;

    vec_set(&pos, 0.0f, 0.0f, *(f32 *)(this->unk34 + 4), 0.0f);
    for (i = 0; i < *(s16 *)(this->unk34 + 0x1A); i++) {
        pos.x = *(f32 *)(this->unk34 + 0);
        for (j = 0; j < *(s16 *)(this->unk34 + 0x18); j++) {
            p = this->unk34;
            c = (*(u8 **)(p + 0x1C) + i * *(s16 *)(p + 0x18))[j];
            if (c != 0xFF) {
                if (func_088160F0(D_089CBBE4, &pos, *(f32 *)(p + 0x10), -*(f32 *)(p + 0x14)) != 0) {
                    z = pos.z;
                    x = pos.x;
                    mtx_identity(m);
                    m[12] = x;
                    m[14] = z;
                    m[13] = 0.0f;
                    p = this->unk34;
                    if (*(u16 **)(p + 0x20) != 0) {
                        a = (*(u16 **)(p + 0x20) + i * *(s16 *)(p + 0x18))[j];
                        rot_y(m, 6.2831855f * (360.0f * (f32)a / 65536.0f / 360.0f));
                    }
                    func_08862354(m, (char *)this->unk2C->unk10);
                    func_0886171C((UnkObj_A_50 *)(this->unk2C), 0, (UnkObj_A_70 *)(this->unk30), c & 0xF);
                }
            }
            pos.x += *(f32 *)(this->unk34 + 8);
        }
        pos.z += *(f32 *)(this->unk34 + 0xC);
    }
}

/* func_09CC3B28_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8D90, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 6, obj, obj + 0x40,
 * 1); the fifth argument reuses the register holding the constant true.
 * C is a placeholder class (vptr at +0); v0..v4 are placeholder names and
 * are never referenced as symbols. Same shape as func_09CBCAA8_game_sub.
 */
void Unk089BE3F0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
    }
}

/* func_09CC3BA8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the words at +0x40, +0x44 and +0x48, calls the fifth virtual
 * function (vtable slot offset 0x18), then stores a constant pointer to a
 * VIRTUAL member at +0x1C: the compiler emits {0, 0x18, 0} (this delta,
 * vtable slot offset, vptr offset) in the unit's .data, 12 bytes at
 * 0x09CF8DA0, with no relocation. C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */
void Unk089BE3F0::vfunc_14() {
    *(s32 *)((char *)this + 0x40) = 0;
    *(s32 *)((char *)this + 0x44) = 0;
    *(s32 *)((char *)this + 0x48) = 0;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CC3C30_game_sub (game_sub.ovl, ULES01213)
 *
 * Copies two floats (offsets 0x200 and 0x208) of the record returned by
 * func_088DCEBC for the current entry into arg0 + 0x40 / 0x48 and clears
 * arg0 + 0x44.
 */
void Unk089BE3F0::vfunc_18() {
    Unk088CE05C *e;

    e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    *(f32 *)((char *)this + 0x40) = e->unk200.x;
    *(s32 *)((char *)this + 0x44) = 0;
    *(f32 *)((char *)this + 0x48) = e->unk200.z;
}
