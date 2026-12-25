/* unit_09C84B20: 0x09C84B20-0x09C84BD8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C84B20_game_sub.
 */
#include "unk_nodes.h"

/* func_09C84B20_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern s16 D_09CED888_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, void *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void func_09C84B20_game_sub(char *p) {
    char *e;
    s16 n;
    s16 i;
    u8 k;
    s16 t;

    k = *(u8 *)(p + 0x24);
    t = D_09CED888_game_sub[k];
    e = p + 0x60;
    switch (k) {
    case 3: {
        u8 c = *(u8 *)(p + 0x29);
        if (c == 0) {
            t = 1;
        } else {
            t = c;
        }
        break;
    }
    }
    n = t;
    for (i = 0; i < n; i++, e += 0x40) {
        if (*(void **)e != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(void **)e, 1);
        }
    }
    func_09C56F68_game_sub((Unk09D19760_19030_0 *)p);
}
