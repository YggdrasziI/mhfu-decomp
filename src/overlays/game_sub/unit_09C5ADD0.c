/* unit_09C5ADD0: 0x09C5ADD0-0x09C5AEA4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5ADD0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C5ADD0_game_sub: for a non-null entity, allocates an object
 * (func_09C2D8E8_game_sub), initialises it (func_09C56ED8_game_sub), stores
 * the entity, a byte and the entity halfword at 0x1E6, sets flag 4 at 0x48,
 * and pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19030_0 *func_09C2D8E8_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09C5ADD0_game_sub(char *ent, s32 a) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if (ent != 0) {
        o = func_09C2D8E8_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unk24 = a;
            o->unkC = (UnkObj_A *)ent;
            o->unk40 = *(u16 *)(ent + 0x1E6);
            o->unk48 |= 4;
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
