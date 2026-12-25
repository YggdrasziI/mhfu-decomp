/* unit_09D2B638: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B638_em83.
 * Same code as func_09AB0020_game_task (src/overlays/game_task/unit_09AB0020.c) with other symbols.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2B638_em83: if the entity passes func_08865BAC, allocates an
 * object with func_09C32A18 (type byte at +0x1E8 of the entity), initialises
 * it (func_09C56ED8), stores the entity and a copy of the vector, and pushes
 * it at the head of the list at D_09D19760 + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C32A18(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D2B638_em83(Unk089BB4A4 *ent, Vec *v);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D2B638_em83(Unk089BB4A4 *ent, Vec *v) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C32A18(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8((Unk09D19760_19030_0 *)o);
            o->unkC = ent;
            vec_copy(v, (Vec *)o->unk10);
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
