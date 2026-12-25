/* unit_09C85600: 0x09C85600-0x09C85694, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85600_game_sub.
 */
#include "unk_nodes.h"

/* func_09C85600_game_sub: for each of the D_09CED888_game_sub[byte 0x24]
 * 0x40-byte entries from offset 0x60, passes a non-zero first word to
 * func_09C33870_game_sub with D_09D19760_game_sub and 1, then calls
 * func_09C56F68_game_sub on the object. */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern s16 D_09CED888_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void func_09C85600_game_sub(char *p)
{
    s32 n = D_09CED888_game_sub[*(u8 *)(p + 0x24)];
    char **q = (char **)(p + 0x60);
    s16 i = 0;

    if (n > 0) {
        do {
            if (*q != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *q, 1);
            }
            i++;
            q += 0x10;
        } while (i < n);
    }
    func_09C56F68_game_sub((Unk09D19760_19030_0 *)p);
}
