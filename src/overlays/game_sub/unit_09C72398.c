/* unit_09C72398: 0x09C72398-0x09C7242C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C72398_game_sub.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s16 D_09CEAF98_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void func_09C72398_game_sub(Unk09D19760_19030_0 *p) {
    s16 i;
    s16 n;
    char *q;

    q = (char *)p + 0x60;
    n = D_09CEAF98_game_sub[p->unk24];
    i = 0;

    if (n > 0) {
        do {
            if (*(s32 *)(q + 0x40) != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(q + 0x40), 1);
            }
            i++;
            q += 0x50;
        } while (i < n);
    }
    func_09C56F68_game_sub(p);
}
