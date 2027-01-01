/* unit_09ADCBD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADCBD0_lobby_task.
 */
#include "unk_box.h"
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* Main step of the menu: select shows or hides it, then the page list (+0x38
 * is 0) or the open page (+0x36) runs; cancel sets the closing step. */

typedef unsigned char (Unk09B22D70_A888::*PMF)();

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
}

#define SOUND(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)

u8 Unk09B22D70_A888::func_09ADCBD0_lobby_task() {
    Unk09B22D70_A888 *obj = this;
    PMF pm;
    u16 pad;
    u16 ret;

    pad = func_0884FB6C(D_089CC438);
    if (this->unk34 != 0) {
        pad &= ~8;
    }
    if (pad & 8) {
        this->unk60 = !this->unk60;
        if (this->unk60 != 0) {
            D_089CBBE4->unkAA9 = 0;
            SOUND(0, 0x11);
        } else {
            D_089CBBE4->unkAA9 = 1;
            SOUND(0, 0x13);
        }
    }
    if (this->unk60 == 0) {
        pad = 0;
    }
    ret = pad;
    switch (this->unk38) {
    case 0:
        D_089CBBEC->unk5E8 &= ~4;
        if (ret & 0x2000) {
            break;
        }
        func_0881C2E4(D_089CBBEC, (u8 *)((char *)&obj->unk36), pad, 6);
        if (!(ret & 0x4000)) {
            break;
        }
        pad = 0;
        if (this->unk34 != 0 && this->unk36 == 3) {
            SOUND(0, 0x15);
            break;
        }
        this->unk37 = 0;
        this->unk40[0] = this->unk40[1] = this->unk46 = 0;
        this->unk5D = 0;
        this->unk54 = 0;
        obj->unk5C = -1;
        this->unk5A = 0xFFFF;
        this->unk5F = 0;
        this->unk35 = 0;
        this->unk38++;
        this->unk3A = 0;
        this->unk39 = 0;
        D_089CBBEC->unk5FF = 0;
        SOUND(0, 0x13);
        switch (this->unk36) {
        case 1:
        case 2:
        case 4:
        case 5:
            this->unk30 |= 1;
            break;
        case 3:
            this->unk30 |= 2;
            break;
        }
    case 1:
        D_089CBBEC->unk5E8 |= 4;
        switch (this->unk36) {
        case 0:
            ret = obj->func_09ADD070_lobby_task(pad);
            break;
        case 1:
            ret = obj->func_09ADD8B8_lobby_task(pad);
            break;
        case 2:
            ret = obj->func_09ADEB30_lobby_task(pad);
            break;
        case 3:
            ret = obj->func_09ADF650_lobby_task(pad);
            break;
        case 4:
            ret = obj->func_09AE2C00_lobby_task(pad);
            break;
        case 5:
            ret = obj->func_09AE2FF0_lobby_task(pad);
            break;
        }
        if (ret & 0x2000) {
            D_089CBBEC->unk5E8 &= ~4;
            ret &= ~0x2000;
            this->unk38 = 0;
            obj->unk30 &= ~1;
            obj->unk30 &= ~2;
            obj->unk30 &= ~4;
            SOUND(0, 0x14);
        }
        break;
    }
    if (ret & 0x2000) {
        pm = &Unk09B22D70_A888::func_09ADD010_lobby_task;
        if (pm) {
            obj->unk24 = pm;
        }
    }
    obj->func_09AE37F8_lobby_task();
    return 1;
}
