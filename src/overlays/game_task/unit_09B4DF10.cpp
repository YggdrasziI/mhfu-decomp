/* unit_09B4DF10: 0x09B4DF10-0x09B4E090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4DF10_game_task.
 * Owns the jump table jtbl_09C0F580_game_task (0x09C0F580, 7 words: cases
 * 0, 1, 4 and 6 go to the shared final call, cases 2, 3 and 5 to their
 * bodies in order).
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AD10A0_game_task(Unk09AC46B0 *p, char *q);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09B4DF10_game_task(Unk089BCD40 *p, s32 a1, s32 a2, u8 a3);
}

void func_09B4DF10_game_task(Unk089BCD40 *p, s32 a1, s32 a2, u8 a3) {
    p->unk790.unk3B = 0;
    p->unk220 = p->unk224 = p->unk228 = p->unk790.unk1C;
    switch ((u16)a1) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        switch ((u16)a2) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
            func_09AD10A0_game_task(p, (char *)p + 0x5D0);
            break;
        case 10:
            p->unk523 = 1;
            *(s32 *)&p->unk228 = 0;
            *(s32 *)&p->unk224 = 0;
            *(s32 *)&p->unk220 = 0;
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 0:
        case 1:
        case 2:
            func_09AD10A0_game_task(p, (char *)p + 0x5D0);
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 2) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340_game_task((UnkObj_A *)p);
            }
        }
        break;
    case 4:
        break;
    case 6:
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
}
