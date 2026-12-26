/* unit_09A61C10: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61C10_edit_task.
 */
#include "unk_classes.h"
#include "unk_task.h"
#include "unk_pad.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C64 *D_08A62C64;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_088530C4(Unk089CC438 *, char *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
}

static inline u16 stick_turn(void) {
    u16 r = 0;
    s32 x = *(s8 *)&D_08A62C64->unk2;

    if (x < -0x50) {
        r = 0xFC00;
    } else if (x > 0x50) {
        r = 0x400;
    }
    return r;
}

s32 Unk089BAA80::func_09A61C10_edit_task() {
    u16 turn;

    if ((D_08A62C6C & 0x4000) && this->unk20 == 0) {
        return 0;
    }
    if (D_08A62C6C & 0x2000) {
        return 1;
    }
    if ((D_08A62C6C & 0x4008) && this->unk20 == 7) {
        if (this->unk7E[0] != 0) {
            if ((u8)func_088530C4(D_089CC438, (char *)this->unk7E, 0) == 0 &&
                func_09A660C8_edit_task(this->unk7E) == 0) {
                return 2;
            }
            return 3;
        }
        return 4;
    }
    if (this->unk20 == 5 && (D_08A62C6C & 0x4000)) {
        return 5;
    }
    if (this->unk20 != 7 && (D_08A62C6C & 8)) {
        this->unk20 = 7;
        func_09A61150_edit_task(this->unk60[0], 0, 0);
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        return 6;
    }
    turn = stick_turn();
    this->unk60[0]->unk1F4 += turn;
    this->unk60[0]->unk320 = this->unk60[0]->unk1F4;
    this->unk60[1]->unk1F4 += turn;
    this->unk60[1]->unk320 = this->unk60[1]->unk1F4;
    func_09A61380_edit_task();
    return 6;
}
