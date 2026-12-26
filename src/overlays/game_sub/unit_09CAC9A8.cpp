/* unit_09CAC9A8: 0x09CAC9A8-0x09CACB38, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAC9A8_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09CAC9A8_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BE048::func_09CAC9A8_game_sub() {
    char *b;
    char *e;
    char *p;
    u8 i;

    b = (char *)this + 0x60;
    e = b + 0x50;
    switch (this->unk24) {
    case 0:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(char **)(e + 0x10);
            if (p != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, p, 1);
            }
        }
        break;
    case 1:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(char **)(e + 0x10);
            if (p != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, p, 1);
            }
        }
        break;
    case 2:
        break;
    case 3:
        for (i = 0; i < 3; i++) {
            p = *(char **)(b + 0x280 + i * 4);
            if (p != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, p, 1);
            }
        }
        break;
    case 4:
    case 5:
    case 6:
        for (i = 0; i < *(u8 *)(b + 0x263); i++, e += 0x30) {
            p = *(char **)(e + 0x10);
            if (p != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, p, 1);
            }
        }
        break;
    }
    func_09C56F68_game_sub(this);
}

}
