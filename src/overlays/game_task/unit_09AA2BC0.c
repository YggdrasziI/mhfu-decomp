/* unit_09AA2BC0: 0x09AA2BC0-0x09AA2C50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA2BC0_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08872AAC(Unk08A62C7C *, UnkObj_A *);
extern Unk08A62C7C *D_08A62C7C;
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09AA2BC0_game_task(UnkObj_A *arg0) {
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 += 1;
        func_088D5C74(arg0, 0x19F, 0, 0);
        func_08872AAC(D_08A62C7C, arg0);
        break;
    case 1:
    default:
        if (!(arg0->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(arg0, 0, 6, 0);
        }
        break;
    }
}
