/* unit_09CB04D0: 0x09CB04D0-0x09CB05B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB04D0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09CB04D0_game_sub: if a is non-null and the entity b passes
 * func_08865BAC, allocates an object (func_09C30660_game_sub, with the
 * entity's byte at +0x1E8), initialises it (func_09C56ED8_game_sub), stores
 * a, a flag and the entity, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C30660_game_sub(Unk09D19760 *, u8);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09CB04D0_game_sub(void *a, char *ent) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if (a != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C30660_game_sub(D_09D19760_game_sub, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unkC = (UnkObj_A *)a;
            o->unk24 = 1;
            *(char **)((char *)o + 0x68) = ent;
            g = D_09D19760_game_sub;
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
