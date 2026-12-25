/* unit_09D22738: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22738_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;        /* 0x10 */
    char pad20[0x50];
    Vec pos2;       /* 0x70 */
} Obj;

extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Obj *func_09C32148(Unk09D19760 *, u8);
extern void func_09C56ED8(Obj *);

void func_09D22738_em75(Unk09AC46B0 *ent) {
    Obj *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C32148(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = (char *)ent;
            func_08865F24((UnkObj_A *)ent, &o->pos, 0x2B);
            func_08865F24((UnkObj_A *)ent, &o->pos2, 0x29);
            o->pos.y = ent->unk2CC;
            g = D_09D19760;
            o->prev = 0;
            o->next = 0;
            if (g->unk19030.unk0 != 0) {
                o->next = (Obj *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
