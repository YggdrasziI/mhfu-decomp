/* unit_09C79370: 0x09C79370-0x09C79464, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C79370_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C79370_game_sub: if the object passes func_08865BAC, allocates a
 * node through func_09C2E820_game_sub, initialises it, stores the object,
 * two bytes and a float, and pushes it at the head of the list at
 * +0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2E820_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);


void func_09C79370_game_sub(void *obj, u8 a, u8 b, float f) {
    Unk09D19760_19030_0 *n;
    Unk09D19760 *g;

    if (obj == 0) {
        return;
    }
    if (func_08865BAC((UnkObj_A *)obj) == 0) {
        return;
    }
    n = func_09C2E820_game_sub(D_09D19760_game_sub);
    if (n == 0) {
        return;
    }
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)n);
    n->unk24 = a;
    n->unk2B = b;
    n->unkC = (UnkObj_A *)obj;
    n->unk3C = f;
    g = D_09D19760_game_sub;
    n->unk8 = 0;
    n->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        n->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)n;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)n;
    g->unk19030.unk4 = g->unk19030.unk4 + 1;
}
