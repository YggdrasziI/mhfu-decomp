/* unit_08859AF0: 0x08859AF0-0x08859B44 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_nodes.h"

/* What the memory starts with (hypothesis) */
typedef struct Head {
    int unk0[4];
    int unk10;
    unsigned int unk14; /* number of blocks of 16 bytes */
    int unk18;
} Head;

typedef int s32;
typedef unsigned int u32;

void func_08859AF0(Unk09C18FD0_5000 *arg0) {
    ((Head *)arg0->unk4)->unk0[0] = 0;
    ((Head *)arg0->unk4)->unk0[1] = 0;
    ((Head *)arg0->unk4)->unk0[2] = 0;
    ((Head *)arg0->unk4)->unk0[3] = 0;
    ((Head *)arg0->unk4)->unk18 = 0;
    ((Head *)arg0->unk4)->unk10 = 2;
    ((Head *)arg0->unk4)->unk14 = (u32)(arg0->unk0 - 0x20) >> 4;
    arg0->unk8[2] = (int)arg0->unk4;
}
