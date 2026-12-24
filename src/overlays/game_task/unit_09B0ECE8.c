/* unit_09B0ECE8: 0x09B0ECE8-0x09B0EDB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0ECE8_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09B0ECE8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B0ECE8_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk414 = 0x35;
        if (p->unk324 != 0x3EA) {
            func_09AC5228_game_task((UnkObj_A *)p, 2, 0, 0);
        }
        break;
    case 1:
        switch (D_089CC438->unk6AF0E) {
        case 10:
        case 0x14:
            p->unk1F4 += 0x2A0;
            break;
        default:
            p->unk1F4 += 0x2B0;
            break;
        }
        p->unk1F4 = *(u16 *)((char *)p + 0x1F4);
        if (--p->unk414 <= 0) {
            p->unk4B5 = 1;
        }
        break;
    }
}
