/* unit_0882FA24: 0x0882FA24-0x0882FB38 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Lays out a box from a template (hypothesis): position
 * offset by (dx, dy), size from the template counts, flag adds a line.
 * - f = (flag != 0) must be computed after the plain copies (here just
 *   before n): computed at the top, it takes v1 instead of the register
 *   freed by dy (t0).
 */

#include "unk_types_game_sub.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

void func_0882FA24(Unk0882F580_1 *out, Unk09CD0610 *in, char *flag, s16 dx, s16 dy)
{
    s32 f;
    s16 n;

    out->unk0 = in->unk0 + dx;
    out->unk2 = in->unk2 + dy;
    out->unk8 = in->unk4;
    out->unk9 = in->unk5;
    out->unkA = in->unk6;
    out->unkB = in->unk7;
    out->unk12 = in->unkA;
    out->unk14 = in->unkC;
    out->unk18 = in->unk10;
    f = flag != 0;
    n = in->unk5 + 2;
    out->unk4 = (((s32)(in->unk4 * in->unk8) >> 1) + 0x17) & 0x7FF8;
    out->unk6 = n * (in->unkA + f) + 0x10;
    out->unkC = out->unk0 + 8;
    out->unkE = out->unk2 + (f ? 25 : 10);
    out->unk10 = n;
    out->unk1C = out->unk0 + 6;
    out->unk1E = out->unkE - 2;
    out->unk20 = out->unk4 - 12;
    out->unk22 = n + 1;
    out->unk24 = out->unk0 + 8;
    out->unk26 = out->unk2 + 7;
}
