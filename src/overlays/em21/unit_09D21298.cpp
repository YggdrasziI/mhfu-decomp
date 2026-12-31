/* em21 0x09D21298: search a list for an entry of type 0x16 owned by a1. */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19030_0 *func_09C33980(Unk09D19760 *a0, s32 i);
s32 func_09D21298_em21(Unk089BB990 *a0, UnkObj_A *a1);
}

s32 func_09D21298_em21(Unk089BB990 *a0, UnkObj_A *a1) {
    s32 i;
    Unk09D19760_19030_0 *e;

    for (i = 0;; i++) {
        e = func_09C33980(D_09D19760_game_sub, i);
        if (e == 0) {
            break;
        }
        if ((u8)(((u32)e->unk20 & 0xFF000000) >> 24) != 0x16) {
            continue;
        }
        if (e->unk24 == 1 && (UnkObj_A *)e->unkC == a1) {
            return 1;
        }
    }
    return 0;
}
