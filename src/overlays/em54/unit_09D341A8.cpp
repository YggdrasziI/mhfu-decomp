/* unit_09D341A8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D341A8_em54.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C313B0(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D341A8_em54(Unk089BECA0 *ent, s16 arg1, s16 arg2);
}

static inline u8 is_kind(Unk09AC46B0 *ent) {
    u8 r = 1;

    if (ent->unk1E8 != 0x40 && ent->unk1E8 != 0x41) {
        r = 0;
    }
    return r;
}

void func_09D341A8_em54(Unk089BECA0 *ent, s16 arg1, s16 arg2) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if (ent == 0 || ent->unk1E9 != 1 || is_kind(ent) == 0) {
        return;
    }
    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C313B0(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8((Unk09D19760_19030_0 *)o);
            o->unkC = ent;
            *(s16 *)((char *)o + 0x60) = arg1;
            *(s16 *)((char *)o + 0x62) = arg2;
            g = D_09D19760;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
