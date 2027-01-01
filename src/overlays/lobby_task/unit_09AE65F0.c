/* unit_09AE65F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE65F0_lobby_task.
 */
#include "unk_types_boot.h"
#include "unk_box.h"
#include "unk_ui.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern char D_09B05068_lobby_task[];
extern Unk09CD0610 D_09B0AFA8_lobby_task;

extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_09AE6698_lobby_task(Unk09B22D70_A888 *, s32);

void func_09AE65F0_lobby_task(Unk09B22D70_A888 *self, s32 dim) {
    Unk0882F580_1 box;

    if (self->unk34 == 0) {
        func_09AE6698_lobby_task(self, 0);
    }
    func_0882FA24(&box, &D_09B0AFA8_lobby_task, 0, 0, 0);
    if ((u8)dim != 0) {
        box.unk18 = 0x80808080;
    }
    if (self->unk34 != 0) {
        box.unk14 = D_09B05068_lobby_task;
    }
    func_0882F580(D_089CBBEC, &box, 0, self->unk36, 0xFF, 1);
}
