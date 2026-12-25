/* unit_09D282C0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D282C0_em83.
 * Same code as func_09ADF658_game_task (src/overlays/game_task/unit_09ADF658.c) with other symbols.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D26D70_em83(Unk09AC46B0 *p);
extern void func_09D26F88_em83(Unk09AC46B0 *p);
extern void func_09D27178_em83(Unk09AC46B0 *p);
extern void func_09D275E8_em83(Unk09AC46B0 *p);
extern void func_09D27838_em83(Unk09AC46B0 *p);

void func_09D282C0_em83(Unk09AC46B0 *p)
{
    switch (p->unk299) {
    case 0:
        func_09D26D70_em83((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    case 1:
        func_09D26F88_em83((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    case 2:
        func_09D27178_em83((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    case 3:
        func_09D275E8_em83((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    case 4:
        func_09D27838_em83((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    }
}
