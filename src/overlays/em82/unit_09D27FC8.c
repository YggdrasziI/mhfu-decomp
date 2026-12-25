/* unit_09D27FC8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27FC8_em82.
 * Same code as func_09ADF658_game_task (src/overlays/game_task/unit_09ADF658.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D28068_em82(Unk09AC46B0 *p);
extern void func_09D28630_em82(Unk09AC46B0 *p);
extern void func_09D28AD0_em82(Unk09AC46B0 *p);
extern void func_09D28D08_em82(Unk09AC46B0 *p);
extern void func_09D28EE0_em82(Unk09AC46B0 *p);

void func_09D27FC8_em82(Unk09AC46B0 *p)
{
    switch (p->unk299) {
    case 0:
        func_09D28068_em82((Unk09AC46B0 *)((void *)p));
        break;
    case 1:
        func_09D28630_em82((Unk09AC46B0 *)((void *)p));
        break;
    case 4:
        func_09D28AD0_em82((Unk09AC46B0 *)((void *)p));
        break;
    case 5:
        func_09D28D08_em82((Unk09AC46B0 *)((void *)p));
        break;
    case 6:
        func_09D28EE0_em82(p);
        break;
    }
}
