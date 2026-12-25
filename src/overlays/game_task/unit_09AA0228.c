/* unit_09AA0228: 0x09AA0228-0x09AA03B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA0228_game_task.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern s32 func_088568AC(Unk089CC438 *, s32);
extern s32 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_09B64CF8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAD0F0_game_task(UnkObj_A *);

void func_09AA0228_game_task(UnkObj_A *p) {
    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_088D5C74((UnkObj_A *)p, 0x19E, 0, 0x42);
        func_08865CEC((UnkObj_A *)p, 0);
        p->unk414 = 60;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (func_088568AC(D_089CC438, 0x369) == 0) {
                return;
            }
        }
        func_088D72A4((UnkObj_A *)p, 0x369, -1, 0);
        func_09B64CF8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0);
        break;
    case 1:
    default:
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if (--p->unk414 == 0) {
                if (func_088568AC(D_089CC438, 0x369) > 0) {
                    func_09A67778_game_task((UnkObj_A *)p, 0, 0x7A, 0xC);
                } else {
                    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
                        func_09AAD0F0_game_task((UnkObj_A *)p);
                    }
                    func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
                }
            }
        }
        break;
    }
}
