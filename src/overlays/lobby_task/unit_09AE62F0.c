/* unit_09AE62F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE62F0_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;

extern void func_08819CF8(Unk089CBBEC *, u8);
extern void func_09AE65F0_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AE6A30_lobby_task(Unk09B22D70_A888 *, u16);
extern void func_09AE6AC0_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE7760_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE81E0_lobby_task(Unk09B22D70_A888 *);
extern void func_09AEC6A0_lobby_task(Unk09B22D70_A888 *, s16, s32, s32);

void func_09AE62F0_lobby_task(Unk09B22D70_A888 *self) {
    Unk09B22D70_A888 *obj = self;
    s32 flags;

    switch (obj->unk39) {
    case 0:
        func_09AE6A30_lobby_task(obj, 0x48);
        func_09AE65F0_lobby_task(obj, 1);
        break;
    case 1:
        if (obj->unk5D != 0) {
            if (obj->unk37 == 0) {
                flags = 8;
            } else {
                flags = (obj->unk54 & 7) | 0x38;
            }
        } else if (obj->unk5F != 0) {
            flags = ((obj->unk37 & 1) << 4) | 0x100;
            func_09AE6AC0_lobby_task(obj);
        } else {
            flags = (obj->unk37 & 1) << 4;
            func_09AE7760_lobby_task(obj);
            func_08819CF8(D_089CBBEC, 0);
        }
        func_09AEC6A0_lobby_task(obj, ((s16 *)obj->unk40)[obj->unk37], flags, 0);
        if (obj->unk5D == 0 || obj->unk37 == 0) {
            if (obj->unk3A == 1
                && obj->unk44 / 100 == obj->unk40[obj->unk37] / 100) {
                func_09AE81E0_lobby_task(obj);
            }
        }
        break;
    }
}
