/* unit_09B67338: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67338_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u16 func_088520D0(char *);

void func_09B67338_game_task(Unk09C18FD0_502C *o, UnkObj_A *owner, s32 idx) {
    u16 flags = o->unk28 & 0x1F7;
    u8 val = flags == 0 ? 0 : o->unk2A;
    Unk09C18FD0_502C_C8 *e = *o->unkC8;

    e += idx;
    o->unk1C = e->unk0;
    o->unk1D = e->unk1;
    o->unk1E = e->unk2;
    o->unk1F = e->unk3;
    o->unk20 = e->unk4;
    o->unk21 = e->unk5;
    o->unk22 = e->unk6;
    o->unk23 = e->unk7;
    o->unk24 = e->unk8;
    o->unk25 = e->unk9;
    o->unk26 = e->unkA;
    o->unk27 = e->unkB;
    o->unk28 = e->unkC;
    o->unk2A = e->unkE;
    o->unk2B = e->unkF;
    o->unk2C = e->unk10;
    o->unk2D = e->unk11;
    o->unk2E = e->unk12;
    o->unk2F = e->unk13;
    o->unk30 = e->unk14;
    o->unk31 = e->unk15;
    o->unk32 = e->unk16;
    o->unk33 = e->unk17;
    o->unkE = owner->unk1E6;
    o->unk14 = 1;
    o->unk16 = 0;
    o->unk68 = 0;
    o->unk70 = 0;
    if (val != 0) {
        o->unk28 |= flags;
        o->unk2A = val;
    }
    o->unk1C >>= 1;
    o->unk1D >>= 1;
    if (o->unk31 != 0xFF) {
        o->unk31 >>= 1;
    }
    o->unk32 >>= 1;
    o->unk1A = func_088520D0((char *)D_089CC438);
}
