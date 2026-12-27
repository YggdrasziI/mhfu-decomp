/* unit_08814A14: 0x08814A14-0x08814BE0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Relocates a loaded block: turns stored offsets into pointers relative to
 * the block (hypothesis on the purpose; layout from the offsets used).
 * Speed setting: the last loop is unrolled by 8 in the original.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct Ent {
    s32 count;
    s32 off;
} Ent;

typedef struct Sub {
    char pad[0x40];
} Sub;

typedef struct Blk {
    char pad0[5];
    u8 n;
    char pad6[0x12];
    s32 off18;
    s32 off1C;
    char pad20[0x2E0];
    Sub sub[1];
} Blk;

void func_08814A14(Unk089CBBE4 *arg0, Unk089CBBE4_AAC *arg1) {
    Blk *p;
    s32 n;
    Ent *e;
    s32 *q;
    s32 total;
    s32 i;

    if (arg1 == 0) {
        arg0->unkAAC = 0;
        return;
    }
    arg0->unkAAC = arg1;
    p = (Blk *)arg1->unk30;
    arg1->unk28 = (Unk089CBBE4_A90 *)p;
    for (n = arg1->unk2; n > 0; n--) {
        if (p->off1C != 0) {
            p->off18 = (s32)((char *)p + p->off18);
            p->off1C = (s32)((char *)p + p->off1C);
            p = (Blk *)((s32)((s32)p->sub + p->n * 64) + 0x20);
        } else {
            p->off18 = (s32)((char *)p + p->off18);
            p = (Blk *)((s32)p->sub + p->n * 64);
        }
    }
    total = 0;
    if (arg1->unk1C != 0) {
        e = (Ent *)((char *)arg1 + (s32)arg1->unk1C);
        arg1->unk1C = (Unk089CBBE4_AAC_1C *)e;
        for (n = arg1->unk4 * arg1->unk6; n > 0; n--, e++) {
            if (e->count != 0) {
                e->off = (s32)((char *)arg1 + e->off);
                total += e->count;
            }
        }
    } else {
        arg1->unk1C = 0;
    }
    if (arg1->unk20 != 0) {
        q = (s32 *)((char *)arg1 + (s32)arg1->unk20);
        arg1->unk20 = (Unk089CBBE4_A90 **)q;
        for (i = total; i > 0; i--) {
            *q = (s32)((char *)arg1 + *q);
            q++;
        }
    } else {
        arg1->unk20 = 0;
    }
}
