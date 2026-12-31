/* unit_09A67BA0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67BA0_arcade_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

/* Menu state (step at +0x8C, next step at +0x8D, cursor at +0x99): moves the
 * cursor over 8 entries, goes back to the previous state (pointer to member at
 * +0x4) on cancel, then draws the page. C++ for the pointer to member.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern u16 D_089B7E94[];
extern u16 D_089B80D0[][2];

extern void func_08850FB8(Unk089CC438 *);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
}

void Unk089BAD98::func_09A67BA0_arcade_task() {
    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        this->unk8D = 1;
    case 1:
        func_0884FAC4(D_089CC438, 6);
        if (D_08A62C6C & 0x80) {
            this->unk99--;
            if (this->unk99 < 0) {
                this->unk99 = 7;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x20) {
            this->unk99++;
            if (this->unk99 > 7) {
                this->unk99 = 0;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x2000) {
            PMF pm = (PMF)&Unk089BAD98::func_09A62C98_arcade_task;

            if (pm) {
                this->unk4 = pm;
            }
            this->unk8D = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    }
    func_09A6CF20_arcade_task();
    func_09A6B790_arcade_task(0);
    func_09A6CA08_arcade_task();
    func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7E94[4]));
    func_09A691C8_arcade_task(this->unk99, 1);
    func_09A6CA70_arcade_task(func_09A6E348_arcade_task(D_089B80D0[this->unk99][1]));
}
