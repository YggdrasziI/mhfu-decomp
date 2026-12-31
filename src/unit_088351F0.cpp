/* unit_088351F0: 0x088351F0-0x08835470 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 *
 * C++: flag tests keep their `sltu` (bool).
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C60 *D_08A62C60;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08835470(Unk089CBBEC *, s32);
extern void func_08835F7C(Unk089CBBEC *, s32);
extern void func_088375C8(Unk089CBBEC *, s32);
extern void func_088378A8(Unk089CBBEC *, s32);
extern void func_0883D0EC(Unk089CBBEC *);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_088351F0(Unk089CBBEC *arg0) {
    s32 *st = &D_09B22D70_lobby_task->unk0;

    switch (st[0]) {
    case 0xC:
        if (D_08A62C60->unk74 != 1) {
            func_08835470(arg0, 0);
        }
        break;
    case 0:
        D_09B22D70_lobby_task->unk8 = 0;
    case 0x16:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1 && (D_08A62C6C & 0x100)) {
            if (arg0->unk528 & 0x2000) {
                arg0->unk528 &= ~0x2000;
                func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk528 |= 0x2000;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        }
        func_08835470(arg0, 0);
        func_08835F7C(arg0, 1);
        func_088378A8(arg0, 2);
        break;
    case 8:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1 && (D_08A62C6C & 0x100)) {
            if (arg0->unk528 & 0x2000) {
                arg0->unk528 &= ~0x2000;
                func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk528 |= 0x2000;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        }
        func_08835470(arg0, 0);
        func_088375C8(arg0, 1);
        func_088378A8(arg0, 2);
        break;
    case 0x14:
        func_08835470(arg0, 0);
        func_08835F7C(arg0, 1);
        func_088378A8(arg0, 2);
        break;
    }
    func_0883D0EC(arg0);
}

}
