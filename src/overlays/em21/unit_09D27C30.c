/* unit_09D27C30: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27C30_em21.
 * Same code as func_09ADF658_game_task (src/overlays/game_task/unit_09ADF658.c) with other symbols.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D26810_em21(Unk09AC46B0 *p);
extern void func_09D26A28_em21(Unk09AC46B0 *p);
extern void func_09D26C18_em21(Unk09AC46B0 *p);
extern void func_09D27090_em21(Unk09AC46B0 *p);
extern void func_09D272E0_em21(Unk09AC46B0 *p);

void func_09D27C30_em21(Unk09AC46B0 *p)
{
    switch (p->unk299) {
    case 0:
        func_09D26810_em21((Unk09AC46B0 *)(void *)p);
        break;
    case 1:
        func_09D26A28_em21((Unk09AC46B0 *)(void *)p);
        break;
    case 2:
        func_09D26C18_em21((Unk09AC46B0 *)(void *)p);
        break;
    case 3:
        func_09D27090_em21((Unk09AC46B0 *)(void *)p);
        break;
    case 4:
        func_09D272E0_em21((Unk09AC46B0 *)(void *)p);
        break;
    }
}
