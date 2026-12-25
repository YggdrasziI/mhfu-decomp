/* unit_09C9BF10: 0x09C9BF10-0x09C9C018, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9BF10_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C9BF10_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2F810_game_sub), initialises it (func_09C56ED8_game_sub),
 * stores the entity, a byte, a float, two halfwords and the entity byte at
 * 0x1E8, and pushes it at the head of the list at D_09D19760_game_sub +
 * 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2F810_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09C9BF10_game_sub(char *e, s32 b, s32 c, s32 d, f32 f) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC((UnkObj_A *)e) != 0) {
        o = func_09C2F810_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unkC = (UnkObj_A *)e;
            o->unk24 = b;
            o->unk3C = f;
            o->unk3A = d;
            *(s16 *)((char *)o + 0x464) = c;
            *(u8 *)((char *)o + 0x460) = *(u8 *)(e + 0x1E8);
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
