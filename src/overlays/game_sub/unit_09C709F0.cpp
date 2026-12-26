/* func_09C709F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears 0x38; n = D_09CEAF98_game_sub[kind].
 * Kind 9 moves the position by (+-10, 0, -100) rotated about Y by the
 * heading at 0x3A; kinds 0x13-0x15, 0x1A, 0x1D, 0x28 draw a random
 * heading. Calls func_09C72430_game_sub, then sets up n 0x50-byte entries
 * from +0x60 by kind (jump table), each with an object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub, and stores the
 * pointer to member &C::v6 ({0, 0x20, 0}) at +0x4C if __ptmf_test passes.
 * Owns D_09CEB150_game_sub (12 bytes, the PMF constant) and the jump
 * tables jtbl_09CF9D90_game_sub (0xA4) and jtbl_09CF9D78_game_sub (0x18).
 * Speed setting. Matching notes: the PMF store is a static inline helper
 * (stack slot of the PMF below the rotation angle); the inner switch lists
 * its empty cases 2-4 with the default to get the jump table.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEAF98_game_sub[];
extern s16 D_09CEA7A8_game_sub[];
extern s16 D_09CEA900_game_sub[];
extern s16 D_09CEADB8_game_sub[];
extern s16 D_09CEAE68_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDD78 *v);
extern void func_09C72430_game_sub(Unk089BDD78 *o);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void set_pm(Unk089BDD78 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDD78::func_09C709F0_game_sub() {
    Vec v;
    s16 i;
    s16 n;
    Unk089BDD78_60 *e;
    u8 kind;

    this->unk38 = 0;
    kind = this->unk24;
    n = D_09CEAF98_game_sub[kind];
    e = this->unk60;
    switch (kind) {
    case 9:
        if (this->unk29 == 1) {
            v.x = 10.0f;
            v.y = 0.0f;
            v.z = -100.0f;
        } else {
            v.x = -10.0f;
            v.y = 0.0f;
            v.z = -100.0f;
        }
        rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
        this->unk10.x += v.x;
        this->unk10.y += v.y;
        this->unk10.z += v.z;
        break;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x1A:
    case 0x1D:
    case 0x28:
        this->unk3A = func_088900C4(D_08A631A0, 1);
        break;
    }
    func_09C72430_game_sub(this);
    for (i = 0; i < n; i++) {
        e->unk30 = 1.0f;
        e->unk2 = 0;
        switch (this->unk24) {
        case 0:
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 3:
        case 18:
        case 30:
        case 32:
        case 33:
            e->unk30 = this->unk3C;
            e->unk3A = 0xFFFF & (s32)(0.5f + 65536.0f * (0.09f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 5:
        case 10:
            e->unk30 = this->unk3C * (1.0f + 0.0005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
        case 12:
        case 15:
        case 17:
        case 23:
        case 24:
        case 25:
        case 38:
        case 39:
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 13:
            e->unk2 = -i * 2;
            e->unk30 = this->unk3C * (1.0f + 0.2f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 14:
            e->unk30 = this->unk3C;
            e->unk2 = D_09CEA7A8_game_sub[i];
            switch (i) {
            case 0:
                e->unk0 = 0;
                break;
            case 1:
            case 2:
                e->unk0 = 1;
                break;
            }
            e->unk3A = 0;
            e->unk3C = 0;
            break;
        case 16:
        case 31:
        case 37:
            e->unk2 = -1;
            e->unk30 = this->unk3C;
            e->unk3A = 0;
            e->unk3C = 0;
            break;
        case 19:
            e->unk2 = D_09CEA900_game_sub[i] - 6;
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.002f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 20:
        case 27:
            e->unk2 = 0;
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            break;
        case 21:
        case 26:
        case 29:
            e->unk30 = this->unk3C;
            if (i == 0) {
                e->unk30 *= 2.0f;
                e->unk2 = 0;
            } else if (i == 5) {
                e->unk2 = -2;
            } else {
                e->unk2 = 0;
            }
            e->unk3A = 0;
            e->unk3C = 0;
            break;
        case 22:
        case 28:
            e->unk2 = 0;
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
            break;
        case 34:
            e->unk2 = -i * 3;
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 35:
            e->unk2 = D_09CEADB8_game_sub[i];
            e->unk30 = this->unk3C;
            e->unk0 = i;
            vec_copy(&this->unk10, &e->unk10);
            e->unk10.y += 30.0f;
            switch (e->unk0) {
            case 0:
            case 5:
                e->unk3A = 0;
                e->unk3C = 0;
                break;
            case 1:
                e->unk3A = func_088900C4(D_08A631A0, 1);
                e->unk3C = 0x1111;
                break;
            case 2:
            case 3:
            case 4:
            default:
                e->unk3A = func_088900C4(D_08A631A0, 1);
                e->unk3C = 0xCCD;
                break;
            }
            break;
        case 36:
            e->unk2 = D_09CEAE68_game_sub[i];
            e->unk30 = this->unk3C;
            e->unk0 = i & 1;
            vec_copy(&this->unk10, &e->unk10);
            e->unk3A = func_088900C4(D_08A631A0, 1);
            if (e->unk0 == 0) {
                e->unk3C = 0x666;
            } else {
                e->unk3C = -0x665;
            }
            break;
        case 40:
            e->unk2 = D_09CEA900_game_sub[i];
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.002f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        }
        e->unk40 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xD, 0);
        if (e->unk40 != 0) {
            e->unk40->unk20 = i;
            func_09C56DF8_game_sub(e->unk40, this);
        }
        e++;
    }
    set_pm(this);
}

}
