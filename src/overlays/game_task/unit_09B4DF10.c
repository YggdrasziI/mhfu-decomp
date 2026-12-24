/* unit_09B4DF10: 0x09B4DF10-0x09B4E090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4DF10_game_task.
 * Owns the jump table jtbl_09C0F580_game_task (0x09C0F580, 7 words: cases
 * 0, 1, 4 and 6 go to the shared final call, cases 2, 3 and 5 to their
 * bodies in order).
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AD10A0_game_task(UnkObj_A *p, char *q);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09B4DF10_game_task(char *p, s32 a1, s32 a2, u8 a3) {
    *(u8 *)(p + 0x7CB) = 0;
    *(f32 *)(p + 0x220) = *(f32 *)(p + 0x224) = *(f32 *)(p + 0x228) = *(f32 *)(p + 0x7AC);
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
            func_09AD10A0_game_task((UnkObj_A *)p, p + 0x5D0);
            break;
        case 10:
            *(u8 *)(p + 0x523) = 1;
            *(s32 *)(p + 0x228) = 0;
            *(s32 *)(p + 0x224) = 0;
            *(s32 *)(p + 0x220) = 0;
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 0:
        case 1:
        case 2:
            func_09AD10A0_game_task((UnkObj_A *)p, p + 0x5D0);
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
