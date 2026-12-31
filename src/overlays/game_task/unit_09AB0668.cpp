/* unit_09AB0668: 0x09AB0668-0x09AB0740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB0668_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09AB0668_game_task: if the entity passes func_08865BAC, allocates an
 * object with func_09C32D08 from the block at D_09D19760_game_sub (type byte at +0x1E8
 * of the entity), initialises it (func_09C56ED8), stores the entity at +0xC,
 * copies the vector arg1 to +0x10 and pushes the object at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BB454 *func_09C32D08(Unk09D19760 *, u8);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AB0668_game_task(UnkObj_A *ent, Vec *v) {
    Unk089BB454 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C32D08(D_09D19760_game_sub, ent->unk1E8);
        if (o != 0) {
            o->func_09C56ED8_game_sub();
            o->unkC = ent;
            vec_copy(&o->unk10, v);
            g = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = g->unk19030.unk0;
                g->unk19030.unk0->unk8 = o;
            }
            g->unk19030.unk0 = o;
            g->unk19030.unk4++;
        }
    }
}

}
