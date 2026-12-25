/* unit_09D1FEE8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FEE8_em33.
 * Close to func_09D205C8_em33 (src/overlays/em33/unit_09D205C8.c): other
 * allocator (func_09C31A38) and a halfword stored at +0x60 of the object.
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
extern Unk09D19760_19030_0 *func_09C31A38(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D1FEE8_em33(Unk089BB894 *ent, s16 arg1);
}

void func_09D1FEE8_em33(Unk089BB894 *ent, s16 arg1) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C31A38(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8((Unk09D19760_19030_0 *)o);
            o->unkC = ent;
            *(s16 *)((char *)o + 0x60) = arg1;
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
