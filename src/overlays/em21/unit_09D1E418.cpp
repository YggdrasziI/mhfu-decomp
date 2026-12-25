/* unit_09D1E418: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E418_em21.
 * Same code as func_09AE93E8_game_task (src/overlays/game_task/unit_09AE93E8.cpp) with other symbols.
 */
/* func_09D1E418_em21 (game_task.ovl, ULES01213)
 *
 * Sets a few state fields, clears bit 1 of the word at +0x410, then
 * tail-calls virtual slot 0x88 with (2, 0, 0). VObj is a placeholder
 * class; field names are their offsets.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" void func_09D1E418_em21(Unk089BB990 *obj);

void func_09D1E418_em21(Unk089BB990 *obj)
{
    obj->unk4B0 = 1.0f;
    obj->unk280 = 4;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    obj->vfunc_88(2, 0, 0);
}
