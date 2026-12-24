/* unit_09A6FA68: 0x09A6FA68-0x09A6FB78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FA68_game_task.
 */
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;

extern s32 func_08865C88(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);

void func_09A6FA68_game_task(u8 *p) {
    u8 t;

    if (func_08865C88((UnkObj_A *)p, 0x800)) {
        p[0x43E] = 1;
        func_08865A9C((UnkObj_A *)p, 0x40000);
    }
    if (p[0x33C] != 0) {
        return;
    }
    if (!func_08865C88((UnkObj_A *)p, 1)) {
        p[0x43E] = 0;
        func_08865A9C((UnkObj_A *)p, 0x40000);
    }
    switch (p[0x43E]) {
    case 0:
        break;
    case 1:
        t = p[0x426];
        p[0x426] = t - 1;
        if (t != 0) {
            break;
        }
        p[0x426] = 0;
        p[0x43E]++;
    case 2:
        t = p[0x427];
        if (t == 0) {
            if (p[0x439] != 0) {
                func_08865A9C((UnkObj_A *)p, 0x40000);
                if (p[0x426] == 0) {
                    p[0x43E] = 2;
                    p[0x427]--;
                } else {
                    p[0x43E] = 1;
                }
            } else {
                p[0x43E] = 0;
            }
        } else {
            p[0x427] = t - 1;
        }
        break;
    }
}
