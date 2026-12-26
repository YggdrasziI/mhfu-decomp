/* unit_09CA7538: 0x09CA7538-0x09CA75F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CA7538_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09CA7538_game_sub: allocates an object with func_09C2FA50_game_sub,
 * initialises it, stores arg0 at 0xC and the float at 0x6C, then appends it
 * to the doubly linked list whose tail is at D_09D19760_game_sub + 0x19030
 * (links at 0x4/0x8) and counts it at + 0x19034. */

typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BE020 *func_09C2FA50_game_sub(Unk09D19760 *);

void func_09CA7538_game_sub(UnkObj_A *arg0, float f) {
    Unk089BE020 *p;
    Unk09D19760 *g;

    p = func_09C2FA50_game_sub(D_09D19760_game_sub);
    if (p != 0) {
        (p)->func_09C56ED8_game_sub();
        p->unkC = arg0;
        p->unk6C = f;
        g = D_09D19760_game_sub;
        p->unk8 = 0;
        p->unk4 = 0;
        if (g->unk19030.unk0 != 0) {
            p->unk4 = g->unk19030.unk0;
            g->unk19030.unk0->unk8 = p;
        }
        g->unk19030.unk0 = p;
        g->unk19030.unk4 = g->unk19030.unk4 + 1;
    }
}

}
