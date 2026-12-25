/* unit_09D22738: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22738_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Unk09D19760_19030_0 *func_09C32148(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D22738_em75(Unk089BB69C *ent);
}

void func_09D22738_em75(Unk089BB69C *ent) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C32148(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8((Unk09D19760_19030_0 *)o);
            o->unkC = ent;
            func_08865F24(ent, (Vec *)o->unk10, 0x2B);
            func_08865F24(ent, (Vec *)((char *)o + 0x70), 0x29);
            o->unk10[1] = ent->unk2CC;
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
