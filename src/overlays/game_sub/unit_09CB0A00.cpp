/* unit_09CB0A00: 0x09CB0A00-0x09CB0D70, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB0A00_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CB0A00_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears a few fields, copies the heading from
 * the owner (+0x1F4), gets a position from func_08865F24 and a matrix from
 * func_08865F68, sets the scale (+0x64) and the entry count (+0x41) by
 * kind, then sets up the 0x14-byte entries from +0x6C, each with an object
 * from func_09C336F0_game_sub linked by func_09C56DF8_game_sub (entries 0-5
 * through func_09CB1218_game_sub, 6-9 with random values), and stores the
 * pointer to member &C::v6 ({0, 0x20, 0}) at +0x4C if __ptmf_test passes.
 * Owns D_09CF6AE0_game_sub (12 bytes, the PMF constant) and the jump table
 * jtbl_09CFB2C0_game_sub (0x28).
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089CC438 *D_089CC438;

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern char *func_08865F68(UnkObj_A *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BE098 *v);
extern void func_09CB1218_game_sub(Unk089BE098 *o, Unk089BE098_6C_0 *e, u8 i);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE098 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BE098::func_09CB0A00_game_sub() {
    Vec v;
    Unk089BE098_6C_0 *e;
    s16 i;

    this->unk38 = 0;
    this->unk29 = 0;
    *(s32 *)&this->unk44 = 0;
    this->unk3A = this->unkC->unk1F4;
    this->unk60 = 0;
    e = this->unk6C.unk0;
    func_08865F24((UnkObj_A *)this->unkC, &v, 1);
    this->unk6C.unkC8 = func_08865F68((UnkObj_A *)this->unkC, 1);
    switch (this->unk24) {
    case 0:
        this->unk64 = 1.0f;
        this->unk41 = 10;
        break;
    case 1:
        if (((u8 *)(this->unkC))[0x1E9] == 0) {
            this->unk64 = 0.25f;
        } else {
            this->unk64 = 1.0f;
        }
        this->unk41 = 10;
        break;
    case 2:
        this->unk64 = 1.0f;
        this->unk41 = 6;
        break;
    }
    for (i = 0; i < 10; i++, e++) {
        e->unk4 = 0;
        if (i >= this->unk41) {
            break;
        }
        e->unk4 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
        if (e->unk4 != 0) {
            switch (i) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                func_09CB1218_game_sub(this, e, i);
                break;
            case 6:
            case 7:
            case 8:
            case 9:
                e->unk0 = 0;
                e->unk1 = (s32)(10.0f + 5.0f * (f32)(u32)func_088526F8(D_089CC438));
                e->unk10 = 45.0f * this->unk64;
                e->unk8 = 0;
                e->unkA = 0;
                e->unkC = 0xFFFF & (s32)(0.5f + 65536.0f * (360.0f * func_088526B4(D_089CC438)) / 360.0f);
                e->unkE = 0xFFFF & (s32)(0.5f + 65536.0f * (30.0f * func_088526F8(D_089CC438) / 30.0f) / 360.0f);
                break;
            }
            func_09C56DF8_game_sub(e->unk4, this);
            e->unk4->unk20 = i;
            vec_copy(&v, &e->unk4->unk10);
        }
    }
    set_pm(this);
}

}
