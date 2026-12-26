/* unit_09D1DD28: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD28_em59.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_kinds.h"
#include "unk_player.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk09A4F0C4 *D_09A4F0C4;
s32 func_09D1DD28_em59(Unk089BF0D8 *p);
}

s32 func_09D1DD28_em59(Unk089BF0D8 *p) {
    UnkObj_A *e;
    Unk09C18FD0_502C *q;

    if (p->unk33D != 0) {
        e = p->unk2E8;
        if (e != 0 && e->unk1E6 < 4 && e == func_088DCEBC(D_09A4F0C4, e->unk1E6)) {
            q = p->unk2EC;
            if (q->unkC == 0x28 && (s32)((e->unk4 & 1) != 0) != 0 &&
                (u32)(q->unkD - 1) < 2) {
                return 1;
            }
        }
    }
    return 0;
}
