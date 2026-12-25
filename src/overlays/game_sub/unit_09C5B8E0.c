/* unit_09C5B8E0: 0x09C5B8E0-0x09C5B9C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5B8E0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C5B8E0_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2DA20_game_sub, with the entity byte at +0x1E8),
 * initialises it (func_09C56ED8_game_sub), stores the entity, two bytes and
 * 1.0f at +0x3C, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2DA20_game_sub(Unk09D19760 *, u8);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09C5B8E0_game_sub(char *ent, s32 a) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C2DA20_game_sub(D_09D19760_game_sub, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unk24 = a;
            o->unkC = (UnkObj_A *)ent;
            o->unk2B = *(u8 *)(ent + 0x1E8);
            *(s32 *)&o->unk3C = 0x3F800000;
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
