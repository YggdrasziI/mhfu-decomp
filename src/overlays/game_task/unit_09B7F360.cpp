/* unit_09B7F360: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B7F360_game_task.
 */
#include "unk_lists.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off

/* Sets the listener distance, plays a sound at +0x40 and updates the step at
 * +0x12 and the random value at +0x18 of the second object by its state. */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern s32 func_08866284(UnkObj_A *);
extern void func_0888491C(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BD428::func_09B7F360_game_task(Unk089BD428_130 *st) {
    s32 k;

    func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, &this->unk40));
    k = this->unk10->unk1E8;
    func_0888491C(D_08A62D8C, k, D_089AA1C8[k], func_08866284(this->unk10),
                  this->unk8B, &this->unk40, 0x20, 0, 0);
    switch (st->unk10) {
    case 0:
        st->unk12 = 1;
        break;
    case 1:
        st->unk12 = 1;
        st->unk18 = func_088900C4(D_08A631A0, 1);
        break;
    case 2:
        st->unk12 = 1;
        break;
    case 3:
        st->unk12 = 1;
        st->unk18 = func_088900C4(D_08A631A0, 1);
        break;
    case 4:
        st->unk12 = -1;
        st->unk18 = func_088900C4(D_08A631A0, 1);
        break;
    }
}

}
