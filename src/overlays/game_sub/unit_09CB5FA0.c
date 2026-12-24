/* unit_09CB5FA0: 0x09CB5FA0-0x09CB6040, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB5FA0_game_sub.
 */
#include "unk_nodes.h"

/* func_09CB5FA0_game_sub: releases the models of a record list, then calls
 * func_09C56F68_game_sub on the object. */

#pragma optimize_for_size off

typedef signed short s16;
typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CF7F20_game_sub[];
extern void func_09C33870_game_sub(Unk09D19760 *, s32, s32);
extern void func_09C56F68_game_sub(char *);

void func_09CB5FA0_game_sub(char *a)
{
    char *p;
    s32 i;
    s32 n;

    p = a + 0x60;
    if (*(u8 *)(a + 0x361) == 1) {
        n = D_09CF7F20_game_sub[*(u8 *)(a + 0x24)];
        for (i = 0; i < n; i++, p += 0x60) {
            if (*(s32 *)p != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *(s32 *)p, 1);
            }
        }
    }
    func_09C56F68_game_sub(a);
}
