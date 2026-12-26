/* unit_09C899B8: 0x09C899B8-0x09C89A8C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C899B8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09C899B8_game_sub: when the object is set, takes a node from the pool
 * at D_09D19760_game_sub (func_09C2ED18_game_sub), initialises it, stores the
 * object, a byte and a halfword, and pushes it at the head of the list at
 * +0x19030 (count at +0x19034). Names and structures are hypotheses read
 * from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BDE68 *func_09C2ED18_game_sub(Unk09D19760 *);

void func_09C899B8_game_sub(UnkObj_A *obj, s16 h, u8 b) {
    Unk089BDE68 *n;
    Unk09D19760 *g;

    if (obj == 0) {
        return;
    }
    n = func_09C2ED18_game_sub(D_09D19760_game_sub);
    if (n == 0) {
        return;
    }
    n->func_09C56ED8_game_sub();
    n->unk24 = b;
    n->unk2B = 0;
    n->unk3A = h;
    n->unkC = obj;
    g = D_09D19760_game_sub;
    n->unk8 = 0;
    n->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        n->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = n;
    }
    g->unk19030.unk0 = n;
    g->unk19030.unk4 = g->unk19030.unk4 + 1;
}

}
