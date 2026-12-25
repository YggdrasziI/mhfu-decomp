/* unit_09AF4868: 0x09AF4868-0x09AF48E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4868_game_task.
 */
#include "unk_objects.h"

/* func_09AF4868_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF4868_game_task(Unk09AC46B0 *o);
}

void func_09AF4868_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task(o, 5, 0, 0);
        o->unk414 = 0x78;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
