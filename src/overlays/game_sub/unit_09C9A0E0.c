/* unit_09C9A0E0: 0x09C9A0E0-0x09C9A2A8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C9A0E0_game_sub.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* func_09C9A0E0_game_sub (game_sub.ovl, ULES01213)
 *
 * Unless the word at +0x2F4 of the record at +0xC is zero, draws the model
 * at +0x2C with a matrix scaled by 7, rotated about Y by the halfword at
 * +0x38 (shifted to a 16-bit angle) and translated to +0x10 of the second
 * argument. When bit 0 of the word at +0x6AF14 of D_089CC438 is set, the
 * draw is skipped if bits 1-2 of the byte at +0x298 of the record are set,
 * if the byte at +0x1F of D_09B22D70 is set (it is then cleared), or if
 * the byte at +0x280 of the object returned by func_088DCEBC is 1.
 * Field and helper names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Pos {
    char pad0[0x10];
    f32 x, y, z;
} Pos;

typedef struct Obj {
    char pad0[0xC];
    char *ctx;
    char pad10[0x1C];
    char *mdl;
    char *unk30;
    char pad34[4];
    s16 ang;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(char *, u16, u8, u8, u8);
extern void func_0886171C(char *, s32, char *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C9A0E0_game_sub(Obj *arg0, Pos *arg1) {
    Mtx m;
    char *c;
    f32 x, y, z;

    c = arg0->ctx;
    if (*(s32 *)(c + 0x2F4) == 0) {
        return;
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 1) {
        if ((s32)((*(u8 *)(c + 0x298) & 6) != 0) == 1) {
            return;
        }
        if (*(s8 *)&D_09B22D70->unk1F != 0) {
            *(s8 *)&D_09B22D70->unk1F = 0;
            return;
        }
        if (func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk280 == 1) {
            return;
        }
    }
    mtx_identity(&m);
    m.m[0] = 7.0f;
    m.m[5] = 7.0f;
    m.m[10] = 7.0f;
    rot_y(&m, ANG(arg0->ang << 8));
    z = arg1->z;
    y = arg1->y;
    x = arg1->x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, arg0->mdl + 0x10);
    func_08862800(arg0->mdl, 0x86, 0xFF, 0, 0);
    func_0886171C(arg0->mdl, 0, arg0->unk30, 0x86);
    func_08862800(arg0->mdl, 0x86, 0xFD, 0xFD, 0xFE);
}
