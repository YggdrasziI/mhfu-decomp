/* unit_09B70070: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B70070_game_task.
 */
#include "unk_lists.h"
#include "unk_empty.h"
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk08A62C54 *D_08A62C54;
extern u8 D_08960B9F[];
extern Unk08979448_0 *D_08979448[];
extern u8 func_0885CCE8(Unk08A62C54 *, char *);

void Unk089BD3A0::func_09B70070_game_task() {
    Unk088CE05C *owner = (Unk088CE05C *)this->unk10;
    Unk089BD3A0_F0 *sub = &this->unkF0;
    char *item = (char *)owner + 0x4E8;

    this->unkF0.unk28 = owner->unk380;
    this->unkF0.unk34 = owner->unk4E8.unk4;
    this->unkF0.unk30 = D_08979448[D_08960B9F[owner->unk4E8.unk2 * 0x1C]] + (this->unkF0.unk34 & 0xF);
    if (func_0885CCE8(D_08A62C54, item) == 1) {
        sub->unk39 = 0;
    } else {
        sub->unk39 = 1;
    }
}

}
