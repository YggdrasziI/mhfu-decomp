/* unit_09B67338: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67338_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u16 func_088520D0(Unk089CC438 *);

void Unk09C18FD0_502C::func_09B67338_game_task(UnkObj_A *owner, s32 idx) {
    u16 flags = this->unk28 & 0x1F7;
    u8 val = flags == 0 ? 0 : this->unk2A;
    Unk09C18FD0_502C_C8 *e = *this->unkC8;

    e += idx;
    this->unk1C = e->unk0;
    this->unk1D = e->unk1;
    this->unk1E = e->unk2;
    this->unk1F = e->unk3;
    this->unk20 = e->unk4;
    this->unk21 = e->unk5;
    this->unk22 = e->unk6;
    this->unk23 = e->unk7;
    this->unk24 = e->unk8;
    this->unk25 = e->unk9;
    this->unk26 = e->unkA;
    this->unk27 = e->unkB;
    this->unk28 = e->unkC;
    this->unk2A = e->unkE;
    this->unk2B = e->unkF;
    this->unk2C = e->unk10;
    this->unk2D = e->unk11;
    this->unk2E = e->unk12;
    this->unk2F = e->unk13;
    this->unk30 = e->unk14;
    this->unk31 = e->unk15;
    this->unk32 = e->unk16;
    this->unk33 = e->unk17;
    this->unkE = owner->unk1E6;
    this->unk14 = 1;
    this->unk16 = 0;
    this->unk68 = 0;
    this->unk70 = 0;
    if (val != 0) {
        this->unk28 |= flags;
        this->unk2A = val;
    }
    this->unk1C >>= 1;
    this->unk1D >>= 1;
    if (this->unk31 != 0xFF) {
        this->unk31 >>= 1;
    }
    this->unk32 >>= 1;
    this->unk1A = func_088520D0(D_089CC438);
}

}
