/* unit_09C67AB8: 0x09C67AB8-0x09C67DE4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C67AB8_game_sub.
 * Owns the jump table jtbl_09CF9C68_game_sub (11 words) in its .rodata and
 * the pointer-to-member constant D_09CE9610_game_sub {0, 0x20, 0} in its
 * .data.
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
extern s16 D_09CE95B0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDCB0 *v);
void func_09C68310_game_sub(Unk089BDCB0 *p);

void Unk089BDCB0::func_09C67AB8_game_sub() {
    s16 n;
    Unk089BDCB0_60 *e;
    s16 i;
    f32 y;
    Unk09D19760_19BC0 *c;

    this->unk38 = 0;
    n = D_09CE95B0_game_sub[this->unk24];
    e = this->unk60;
    switch (this->unk24) {
    case 0:
        this->unk10.y += 20.0f;
        break;
    case 6:
        y = this->unk10.y;
        this->unk10.x = 0.0f;
        this->unk10.y = 0.0f;
        this->unk10.z = 0.0f;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->unk3C = i;
        e->unk42 = 0;
        e->unk34 = this->unk3C;
        e->unk44 = 0;
        e->unk20 = 0.0f;
        e->unk24 = 0.0f;
        e->unk28 = 0.0f;
        switch (this->unk24) {
        case 0:
            e->unk3E = func_088900C4(D_08A631A0, 1);
            e->unk40 = 0;
            break;
        case 1:
        case 5:
        case 8:
        case 9:
        case 10:
            e->unk3C = func_088900C4(D_08A631A0, 1) & 7;
            e->unk42 = -(i & 1) * 4;
            e->unk3E = 0;
            e->unk40 = 0;
            e->unk20 = (f32)i * (10.0f * this->unk240.x * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)));
            e->unk24 = 0.0f;
            e->unk28 = (f32)i * (10.0f * this->unk240.z * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)));
            break;
        case 2:
            e->unk3C = func_088900C4(D_08A631A0, 1) & 7;
            e->unk3E = 0;
            e->unk40 = 0;
            break;
        case 3:
        case 4:
        case 7:
            e->unk3E = func_088900C4(D_08A631A0, 1);
            e->unk40 = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
            break;
        case 6:
            e->unk42 = -i * 2;
            e->unk24 = y;
            e->unk3C = func_088900C4(D_08A631A0, 1) & 7;
            e->unk3E = 0;
            e->unk40 = 0;
            break;
        }
        c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 8, 0);
        e->unk0 = c;
        if (c != 0) {
            c->unk20 = i;
            func_09C56DF8_game_sub(e->unk0, this);
        }
    }
    func_09C68310_game_sub(this);
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
