/* unit_09AE3E30: 0x09AE3E30-0x09AE3E98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3E30_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AE3E30_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
}

unsigned char Unk089BC170::vfunc_DC(unsigned char arg1) {
    char *other;

    if ((u8)arg1 != 0) {
        return 0;
    }
    other = ((char *)this->unk5C4);
    if (other != 0 && this->unk29A == *(u16 *)(other + 0x29A) && (u8)func_08865CB8((UnkObj_A *)other, 0, 6) != 0) {
        return 1;
    }
    return 0;
}
