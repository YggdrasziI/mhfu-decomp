/* unit_09AF40F8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF40F8_game_task.
 * Owns the jump table jtbl_09C0D6F8_game_task (7 words + 1 padding word).
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09ACC8A0_game_task(Unk09AC46B0 *p);
extern void func_09AB9070_game_task(Unk09AC46B0 *self, char *p);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340_game_task(UnkObj_A *p);
void func_09AF40F8_game_task(Unk089BC368 *arg0, s32 arg1, s32 arg2, u8 arg3);
}

void func_09AF40F8_game_task(Unk089BC368 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    Unk089BC368_790 *p;

    arg0->unk790.unk4E = 0;
    p = &arg0->unk790;
    switch ((u16)arg1) {
    case 0:
        ((char *)arg0)[0x280] = 0;
        switch ((u16)arg2) {
        case 0xB:
            break;
        case 0xF:
            break;
        case 0x10:
            func_09ACC930_game_task(arg0);
            break;
        }
        break;
    case 1:
        ((char *)arg0)[0x280] = 0;
        switch ((u16)arg2) {
        case 4:
        default:
            p->unk4E = 1;
        case 5:
        case 6:
            func_09AB9070_game_task(arg0, (char *)arg0 + 0x5D0);
            break;
        case 2:
            arg0->unk414 = 600;
            break;
        }
        break;
    case 2:
    case 6:
        break;
    case 3:
        ((char *)arg0)[0x280] = 0;
        break;
    case 4:
        switch ((u16)arg2) {
        case 1:
            break;
        case 4:
            ((char *)arg0)[0x280] = 0;
            func_09ACC8A0_game_task(arg0);
            break;
        default:
            ((char *)arg0)[0x280] = 0;
            break;
        }
        break;
    case 5:
        if ((u16)arg2 == 2 && func_0886A58C(D_08A62C7C, (UnkObj_A *)arg0) != 0) {
            func_09ADA340_game_task((UnkObj_A *)arg0);
        }
        break;
    }
    func_09AC8690_game_task((UnkObj_A *)arg0, arg1, arg2, arg3);
}
