/* unit_09C84B20: 0x09C84B20-0x09C84BD8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C84B20_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C84B20_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern s16 D_09CED888_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDE18::func_09C84B20_game_sub() {
    Unk089BDE18_60 *e;
    s16 n;
    s16 i;
    u8 k;
    s16 t;

    k = this->unk24;
    t = D_09CED888_game_sub[k];
    e = this->unk60;
    switch (k) {
    case 3: {
        u8 c = this->unk29;
        if (c == 0) {
            t = 1;
        } else {
            t = c;
        }
        break;
    }
    }
    n = t;
    for (i = 0; i < n; i++, e++) {
        if (e->unk0 != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, e->unk0, 1);
        }
    }
    ((Unk09D19760_19030_0 *)this)->func_09C56F68_game_sub();
}

}
