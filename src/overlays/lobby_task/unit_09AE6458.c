/* unit_09AE6458: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6458_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern void func_08819CF8(Unk089CBBEC *, u8);
extern s32 func_0885E718(Unk08A62C54 *, u16 *);
extern void func_09AE65F0_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AE6A30_lobby_task(Unk09B22D70_A888 *, u16);
extern void func_09AE6AC0_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE7760_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE7A40_lobby_task(Unk09B22D70_A888 *, u8);
extern void func_09AE8338_lobby_task(Unk09B22D70_A888 *, u8);
extern void func_09AEC6A0_lobby_task(Unk09B22D70_A888 *, s16, s32, s32);

void func_09AE6458_lobby_task(Unk09B22D70_A888 *self) {
    s32 flags;
    Unk089CC438_4A0 *save;

    switch (self->unk39) {
    case 0:
        func_09AE6A30_lobby_task(self, 0x58);
        func_09AE65F0_lobby_task(self, 1);
        break;
    case 1:
        if (self->unk37 == 0) {
            flags = 0x4000080;
        } else {
            flags = 0x4000290;
        }
        switch (self->unk3A) {
        case 0:
            if (self->unk5D != 0) {
                if (self->unk37 == 0) {
                    flags = 0x4000088;
                } else {
                    flags = (self->unk54 & 7) | 0x40002B8;
                }
            } else if (self->unk5F != 0) {
                flags = ((self->unk37 & 1) << 4) | 0x180;
                func_09AE6AC0_lobby_task(self);
            } else if (self->unk5C < 0) {
                func_09AE7760_lobby_task(self);
                func_08819CF8(D_089CBBEC, 0);
            }
            break;
        case 1:
            func_09AE7A40_lobby_task(self, 0);
            break;
        case 2:
            save = &D_089CC438->unk4A0;
            func_09AE8338_lobby_task(self, self->unk37 == 0 ? 0 : func_0885E718(D_08A62C54, (u16 *)&save->unkA8[self->unk40[1]]));
            break;
        }
        func_09AEC6A0_lobby_task(self, ((s16 *)(self->unk40))[self->unk37], flags, 0);
        break;
    }
}
