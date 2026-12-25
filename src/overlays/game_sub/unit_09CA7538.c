/* unit_09CA7538: 0x09CA7538-0x09CA75F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CA7538_game_sub.
 */
#include "unk_nodes.h"

/* func_09CA7538_game_sub: allocates an object with func_09C2FA50_game_sub,
 * initialises it, stores arg0 at 0xC and the float at 0x6C, then appends it
 * to the doubly linked list whose tail is at D_09D19760_game_sub + 0x19030
 * (links at 0x4/0x8) and counts it at + 0x19034. */

typedef int s32;

extern Unk09D19760 *D_09D19760_game_sub;
extern char *func_09C2FA50_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void func_09CA7538_game_sub(s32 arg0, float f) {
    char *p;
    Unk09D19760 *g;

    p = func_09C2FA50_game_sub(D_09D19760_game_sub);
    if (p != 0) {
        func_09C56ED8_game_sub((Unk09D19760_19030_0 *)p);
        *(s32 *)(p + 0xC) = arg0;
        *(float *)(p + 0x6C) = f;
        g = D_09D19760_game_sub;
        *(char **)(p + 0x8) = 0;
        *(char **)(p + 0x4) = 0;
        if (g->unk19030.unk0 != 0) {
            *(char **)(p + 0x4) = (char *)g->unk19030.unk0;
            g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)p;
        }
        g->unk19030.unk0 = (Unk09D19760_19030_0 *)p;
        g->unk19030.unk4 = g->unk19030.unk4 + 1;
    }
}
