/* unit_09CB9B38: func_09CB9B38_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB9B38_game_sub, and its .data
 * at 0x09CF84A8 (pointer-to-member constant {0, 0x20, 0}, 12 bytes:
 * D_09CF84A8_game_sub + D_09CF84B0_game_sub).
 * Initialises the ten 0x40-byte entries at +0x60 (record from
 * func_09C336F0_game_sub, random draws from func_088900C4), then stores a
 * pointer to a VIRTUAL member (seventh slot) at +0x4C. C, v0..v6, Ent and
 * Obj field names are placeholders.
 * Matching notes: speed setting; opt_propagation off keeps the count 10 in a
 * saved register (n / 2 computed with sra); the quad copy is an inline asm
 * helper (lv.q / sv.q); 70.0f in a local set first so that the hoisted float
 * constants take their saved registers in the original order.
 */
#include "unk_main.h"
#include "unk_lists.h"
#pragma optimize_for_size off
#pragma opt_propagation off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
u16 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BE188::func_09CB9B38_game_sub() {
    Unk089BE188_60 *e;
    s32 n;
    s16 i;
    f32 k;

    k = 70.0f;
    this->unk38 = 0;
    e = this->unk60;
    n = 10;
    i = 0;
    do {
        e->unk0 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
        if (e->unk0 != 0) {
            e->unk0->unk20 = i;
            func_09C56DF8_game_sub(e->unk0, this);
            e->unk34 = func_088900C4(D_08A631A0, 1) % 3;
            e->unk36 = 0;
            vec_copy(&this->unk10, &e->unk20);
            e->unk30 = this->unk3C * (1.5f * (1.0f + 0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            if (i < n / 2) {
                e->unk10 = 40.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->unk14 = this->unk3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->unk30;
                e->unk18 = 40.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            } else {
                e->unk10 = 80.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->unk14 = this->unk3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->unk30;
                e->unk18 = 80.0f * this->unk3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            }
            *(s16 *)&e->unk38 = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk3C = func_088900C4(D_08A631A0, 1);
            e->unk3E = (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x7FF;
        }
        i++;
        e++;
    } while (i < n);
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
