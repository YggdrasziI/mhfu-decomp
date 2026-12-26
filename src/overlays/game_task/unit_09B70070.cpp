/* unit_09B70070: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B70070_game_task.
 */
#include "unk_lists.h"
#include "unk_empty.h"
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
extern char *D_08979448[];
extern u8 func_0885CCE8(Unk08A62C54 *, char *);

void Unk089BD3A0::func_09B70070_game_task() {
    char *owner = ((char *)this->unk10);
    char *sub = (char *)this + 0xF0;
    char *item = owner + 0x4E8;

    *(f32 *)((char *)this + 0x118) = *(f32 *)(owner + 0x380);
    *(u8 *)((char *)this + 0x124) = *(u16 *)(owner + 0x4EC);
    *(char **)((char *)this + 0x120) = D_08979448[D_08960B9F[*(u16 *)(owner + 0x4EA) * 0x1C]] + (*(u8 *)((char *)this + 0x124) & 0xF) * 0x18;
    if (func_0885CCE8(D_08A62C54, item) == 1) {
        *(u8 *)(sub + 0x39) = 0;
    } else {
        *(u8 *)(sub + 0x39) = 1;
    }
}

}
