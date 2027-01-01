/* unit_09A7FC50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FC50_lobby_task.
 */
#include "unk_shop.h"
#include "unk_classes.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern u16 *func_09A801A0_lobby_task(Unk09B23698 *);
extern u16 *func_09A802C0_lobby_task(Unk09B23698 *);
extern u16 *func_09A802F8_lobby_task(Unk09B23698 *);

void func_09A7FC50_lobby_task(Unk09B23698 *self) {
    switch (self->unk4->unk480) {
    case 1:
        self->unk14 = func_09A801A0_lobby_task(self);
        break;
    case 4:
        self->unk14 = func_09A802C0_lobby_task(self);
        break;
    case 0x12:
        self->unk14 = func_09A802F8_lobby_task(self);
        break;
    }
}
