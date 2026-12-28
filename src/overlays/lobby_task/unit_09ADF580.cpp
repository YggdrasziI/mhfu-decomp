/* unit_09ADF580: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADF580_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_types_boot.h"

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;

extern "C" {

extern Unk08A62C50 *D_08A62C50;

extern Unk089A47D0 *func_0885B5B8(Unk08A62C50 *, s16, s16, s32, s32, s32);

/* Returns 1 when the two items have a combination. */
u8 Unk09B22D70_A888::func_09ADF580_lobby_task(u16 a, u16 b, s32 arg3) {
    return func_0885B5B8(D_08A62C50, a, b, 0, 1, arg3) != 0;
}

}
