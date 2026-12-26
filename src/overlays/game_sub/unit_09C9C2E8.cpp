/* unit_09C9C2E8: 0x09C9C2E8-0x09C9C4A0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C2E8_game_sub.
 */
#include "unk_main.h"
#include "unk_objects.h"

#include "unk_lists.h"

extern "C" {
#pragma optimize_for_size off
#pragma opt_loop_invariants off

/* func_09C9C2E8_game_sub: initialises the D_09CF5BA8_game_sub[o->b24]
 * elements of the array at o + 0x60 (0x80 bytes each); for kind 0 each one
 * is also set up through func_09CA4EC0_game_sub with a random value; each
 * element gets an object from func_09C336F0_game_sub.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern s16 D_09CF5BA8_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;

extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDFD0 *v);

void Unk089BDFD0::func_09C9C2E8_game_sub()
{
    s16 n;
    Unk089BDFD0_60_2 *e;
    Unk089BDFD0_60_2 *prev;
    Unk089BDFD0_60_2 *base;
    s16 i;
    Mtx *m;

    n = D_09CF5BA8_game_sub[this->unk24];
    e = this->unk60_2;
    switch (this->unk24) {
    case 0:
        m = func_08865F68(this->unkC, 0x25);
        base = e;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->unk2 = 0;
        e->unk0 = i;
        e->unk10 = this->unk3C;
        switch (this->unk24) {
        case 0:
            this->func_09CA4EC0_game_sub(e, prev, m, base->unk60, 0);
            e->unk2 = 8 - i;
            e->unk4 = -1 - i;
            e->unkA = func_088900C4(D_08A631A0, 1);
            if (e->unk0 == 0) {
                e->unkC = 0xB6;
            } else {
                e->unkC = 0;
            }
            e->unk10 += 0.2f * i;
            prev = e;
            e->unk30.z = e->unk30.y = e->unk30.x = 1.0f;
            e->unk18 = -1;
            break;
        }
        e->unk14 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (u32)(this->unk20 & 0xFF000000) >> 24, 0);
        if (e->unk14 != 0) {
            e->unk14->unk20 = i;
            e->unk14->unk4 |= 4;
            func_09C56DF8_game_sub(e->unk14, this);
        }
    }
}

}
