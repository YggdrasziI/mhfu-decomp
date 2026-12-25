/* unit_09C6A3A0: 0x09C6A3A0-0x09C6A434, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6A3A0_game_sub.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern s16 D_09CE9CA0_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void func_09C6A3A0_game_sub(Unk09D19760_19030_0 *p) {
    char **q;
    s16 i;
    s16 n;

    q = (char **)((char *)p + 0x60);
    n = D_09CE9CA0_game_sub[p->unk24];
    i = 0;
    if (n > 0) {
        do {
            if (*q != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *q, 1);
            }
            i++;
            q += 0x10;
        } while (i < n);
    }
    func_09C56F68_game_sub(p);
}
