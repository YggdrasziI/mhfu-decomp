/* unit_09B11A48: 0x09B11A48-0x09B11B48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11A48_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
void func_08865E40(UnkObj_A *);
void func_08873554(Unk08A62C7C *, char *);
void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B11A48_game_task(Unk09AC46B0 *p) {
    p->unk575 = 2;
    p->unk276 = 2;
    p->unk35E = 10;
    p->unk2BA = 10;
    p->unk4B4 = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 2;
        p->unk1D5 = p->unk1D5 + 1;
        func_08865E40(p);
        p->unk523 = 1;
        if (p->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(p, 1, 0, 0);
        }
        break;
    case 1:
        if (p->unk6DB != 0) {
            func_08873554(D_08A62C7C, (char *)D_08A62C7C->unk4B8);
            if ((u16)(D_08A62C7C->unk404[19] - D_08A62C7C->unk4B8[19]) >= p->unk492) {
                p->vfunc_88(2, 0xF, 4);
            }
        }
        break;
    }
}
}
