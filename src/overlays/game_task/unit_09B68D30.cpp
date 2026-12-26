/* unit_09B68D30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68D30_game_task.
 */
#include "unk_lists.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s16 func_088DA398(UnkObj_A *, u8);

void Unk089BD290::vfunc_24() {
    Unk09A652A0 *e;
    s16 v;

    e = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, this->unk15);
    if (**(s16 **)&this->unk34 == 0x7E && this->unkD != 0x44) {
        this->func_09B69058_game_task(e);
    }
    if (e->unk33C != 0 || e->unk558 != 0) {
        this->unk1D += 1;
    }
    switch (this->unkD) {
    case 8:
        if (e->unk324[0] == this->unkC2 || e->unk324[0] == 0x57F) {
            return;
        }
        break;
    case 0x64:
        if (e->unk324[0] == this->unkC2 || e->unk324[0] == 0x57E) {
            return;
        }
        break;
    case 0xB:
    case 0x56:
        if (--this->unkC4 > 0) {
            return;
        }
        break;
    case 0x13:
        if (e->unk324[0] == this->unkC2) {
            this->unk1D = 0x63;
            return;
        }
        break;
    case 0x60:
    case 0x61:
        if (this->unk1D > 0) {
            return;
        }
        break;
    case 0x11:
        if (func_088900C4(D_08A631A0, 1) % 3 == 0) {
            v = func_088DA398(e, 4);
            if (v > 0) {
                this->unk28 |= 2;
                this->unk2A = v;
            }
            v = func_088DA398(e, 5);
            if (v > 0) {
                this->unk28 |= 4;
                this->unk2A = v;
            }
            v = func_088DA398(e, 6);
            if (v > 0) {
                this->unk28 |= 1;
                this->unk2A = v;
            }
        } else {
            this->unk28 &= 0xFFF8;
        }
    default:
        if (e->unk324[0] == this->unkC2) {
            return;
        }
        break;
    }
    this->unk14 = 0;
        {
            PMF pm = &Unk09C18FD0_502C::vfunc_28;

            if (pm) {
                this->unk78 = pm;
            }
        }
}

}
