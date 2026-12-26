/* unit_09A6FA68: 0x09A6FA68-0x09A6FB78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FA68_game_task.
 */
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;

extern s32 func_08865C88(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);

void func_09A6FA68_game_task(UnkObj_A *p) {
    u8 t;

    if (func_08865C88(p, 0x800)) {
        p->unk43E = 1;
        func_08865A9C(p, 0x40000);
    }
    if (p->unk33C != 0) {
        return;
    }
    if (!func_08865C88(p, 1)) {
        p->unk43E = 0;
        func_08865A9C(p, 0x40000);
    }
    switch (p->unk43E) {
    case 0:
        break;
    case 1:
        t = p->unk426;
        p->unk426 = t - 1;
        if (t != 0) {
            break;
        }
        p->unk426 = 0;
        p->unk43E++;
    case 2:
        t = p->unk427;
        if (t == 0) {
            if (((u8 *)p)[0x439] != 0) {
                func_08865A9C(p, 0x40000);
                if (p->unk426 == 0) {
                    p->unk43E = 2;
                    p->unk427--;
                } else {
                    p->unk43E = 1;
                }
            } else {
                p->unk43E = 0;
            }
        } else {
            p->unk427 = t - 1;
        }
        break;
    }
}
