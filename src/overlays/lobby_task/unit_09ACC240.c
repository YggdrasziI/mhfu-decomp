/* unit_09ACC240: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACC240_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern Unk08A631A0 *D_08A631A0;

void func_09ACC240_lobby_task(Unk089BB034 *self) {
    switch (self->unk1D6) {
    case 0:
        self->unk4EE = 2;
        func_09ABD108_lobby_task(self, 0x410, 4, 0, 0);
        self->unk1D6 += 1;
    case 1:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            switch (func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                func_09ABD108_lobby_task(self, 0x411, 4, 0, 0);
                self->unk1D6 += 1;
                break;
            }
        }
        break;
    case 2:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x410, 4, 0x82, 0);
            self->unk1D6 = 1;
        }
        break;
    }
}
