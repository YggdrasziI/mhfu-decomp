/* func_09C79F58_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears 0x29, 0x2A and 0x38; n =
 * D_09CEC118_game_sub[kind]; kind 4 calls func_09C7B358_game_sub first.
 * Sets up n 0x40-byte entries from +0x60, each with an object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub, then by kind
 * (jump table) random headings, offsets and scales; stores the pointer
 * to member &C::v6 ({0, 0x20, 0}) at +0x4C if __ptmf_test passes.
 * Owns D_09CEC1B8_game_sub (12 bytes, the PMF constant) and the jump
 * table jtbl_09CFA278_game_sub (0x28).
 * Speed setting. Matching notes: e assigned before n; the call for kind 4
 * is a one-case switch; in kind 2 the 0/1 arm ends with `continue` (loop
 * step) and the shared `e->unk38 = 0;` follows the inner switch.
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
extern s16 D_09CEC118_game_sub[];
extern s16 D_09CEBC68_game_sub[];
extern s16 D_09D1A098_game_sub[];
extern s16 D_09CEC058_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Unk089BDDC8 *v);
extern void func_09C7B358_game_sub(Unk089BDDC8 *o);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BDDC8 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDDC8::func_09C79F58_game_sub() {
    s16 n;
    s16 i;
    Unk089BDDC8_60 *e;
    u8 kind;

    this->unk29 = 0;
    this->unk2A = 0;
    this->unk38 = 0;
    e = this->unk60;
    kind = this->unk24;
    n = D_09CEC118_game_sub[kind];
    switch (kind) {
    case 4:
        func_09C7B358_game_sub(this);
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->unk0 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xF, 0);
        if (e->unk0 != 0) {
            e->unk0[0x20] = i;
            func_09C56DF8_game_sub(e->unk0, this);
        }
        e->unk3A = i;
        e->unk30 = this->unk3C;
        e->unk34 = 0;
        switch (this->unk24) {
        case 0:
            e->unk36 = func_088900C4(D_08A631A0, 1);
            e->unk34 = D_09CEBC68_game_sub[i] - 4;
            vec_copy((Vec *)this->unk10, &e->unk10);
            switch (e->unk3A) {
            case 0:
                e->unk38 = (func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200;
                break;
            case 2:
                e->unk38 = (func_088900C4(D_08A631A0, 1) & 0x7FF) - 0x400;
                break;
            default:
                e->unk38 = 0;
                break;
            }
            break;
        case 1:
        case 6:
            e->unk36 = func_088900C4(D_08A631A0, 1);
            e->unk34 = -(i + 1) * 4 - (i + 1);
            vec_copy((Vec *)this->unk10, &e->unk10);
            e->unk30 *= 1.0f - 0.2f * (f32)i;
            e->unk38 = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
            break;
        case 2:
            e->unk36 = func_088900C4(D_08A631A0, 1);
            if (this->unk2B != 1) {
                e->unk34 = D_09D1A098_game_sub[i] - 5;
            }
            vec_copy((Vec *)this->unk10, &e->unk10);
            switch (e->unk3A) {
            case 0:
            case 1:
                e->unk30 *= 0.75f;
                e->unk38 = 0;
                continue;
            case 2:
                break;
            }
            e->unk38 = 0;
            break;
        case 3:
        case 7:
        case 8:
            if (this->unk2B != 1) {
                e->unk34 -= 5;
            }
            e->unk36 = func_088900C4(D_08A631A0, 1);
            vec_copy((Vec *)this->unk10, &e->unk10);
            if (this->unk24 == 8 && e->unk3A == 1) {
                e->unk30 *= 1.3f;
            }
            break;
        case 4:
        case 5:
            e->unk34 = D_09CEC058_game_sub[i];
            switch (i) {
            case 5:
            case 6:
                e->unk36 = func_088900C4(D_08A631A0, 1);
                break;
            default:
                e->unk36 = 0;
                break;
            }
            vec_copy((Vec *)this->unk10, &e->unk10);
            break;
        case 9:
            e->unk3A = 1;
            e->unk36 = func_088900C4(D_08A631A0, 1);
            vec_copy((Vec *)this->unk10, &e->unk10);
            break;
        }
    }
    set_pm(this);
}

}
