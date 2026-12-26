/* unit_09A85A58: 0x09A85A58-0x09A85B38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85A58_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

extern "C" {

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A86FF0_game_task(Unk09A652A0 *);
extern void func_09A85BD8_game_task(Unk089BB330 *);
extern void func_09A85C98_game_task(Unk09A652A0 *);

s32 Unk089BB330::func_09A85A58_game_task(s16 d) {
    if (func_0884FA5C(D_089CC438, 0) == 1 && d < 0) {
        return 1;
    }
    this->unk2E4 += d;
    if (this->unk2E4 <= 0) {
        this->unk2E4 = 0;
    } else if (this->unk2E4 >= this->unk41E) {
        this->unk2E4 = this->unk41E;
    }
    if (this->unk2E4 >= this->unk41C) {
        this->unk41C = this->unk2E4;
    }
    if (this->unk2E4 == 0) {
        this->unk468 = 0;
        func_09A86FF0_game_task(this);
        func_09A85BD8_game_task(this);
        func_09A85C98_game_task(this);
        this->unk15CB = 1;
    }
    return 1;
}

}
