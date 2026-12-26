/* unit_09A601D8: 0x09A601D8-0x09A60308, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A601D8_option_task.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A601D8_option_task, overlay option_task.ovl (ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089ACF80[];
extern u16 D_089ACF98;
extern char D_09A60C98_option_task[];
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
}

void Unk089BAC0C::func_09A601D8_option_task() {
    s32 k;

    func_0882DCA0(D_089CBBEC, 0x10, 0xC0, 0x1C0, 0x48, 0xFF);
    if (this->unk1C < 5) {
        k = this->unk20;
        if (k == 1 && D_089CC438->unk6ADD9 == 2) {
            k = 10;
        } else if (k == 1 && D_089CC438->unk6ADD9 == 3) {
            k = 11;
        }
        func_088920A8(D_08A631A8, 0x17, 0xD0, D_09A60C98_option_task,
                      func_0885151C(D_089CC438, D_089ACF80[k]));
    } else {
        func_088920A8(D_08A631A8, 0x17, 0xD0, D_09A60C98_option_task,
                      func_0885151C(D_089CC438, D_089ACF98));
    }
}
