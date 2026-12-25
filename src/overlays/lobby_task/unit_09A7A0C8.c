/* unit_09A7A0C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A0C8_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

void func_09A7A0C8_lobby_task(Unk09B22D70 *arg0, UnkObj_A *arg1, UnkObj_A *arg2, u32 arg3, u32 arg4) {
    if (*(s32 *)((char *)arg1 + 0x2F4) != 0 && arg0->unk12D90 != 0) {
        if (arg0->unk12D90 == 1) {
            if ((u16)arg3 < (u16)arg4) {
                arg3 = (u16)(s32)((f32)arg3 * (1.0f / ((f32)arg4 / 3.0f)));
            } else {
                arg3 = (u16)(6.0f - (f32)(s32)((f32)(0xFFFF - (u16)arg3) * (1.0f / ((f32)arg4 / 3.0f))) - 1.0f);
            }
        } else {
            if ((u16)arg3 < (u16)arg4) {
                arg3 = (u16)(6.0f - (f32)(s32)((f32)arg3 * (1.0f / ((f32)arg4 / 3.0f))) - 1.0f);
            } else {
                arg3 = (u16)(s32)((f32)(0xFFFF - (u16)arg3) * (1.0f / ((f32)arg4 / 3.0f)));
            }
        }
    } else {
        if ((u16)arg3 < (u16)arg4) {
            arg3 = (u16)(s32)((f32)arg3 * (1.0f / ((f32)arg4 / 3.0f)));
        } else {
            arg3 = (u16)(s32)((f32)(0xFFFF - (u16)arg3) * (1.0f / ((f32)arg4 / 3.0f)));
        }
    }
    arg2->unk2FC = arg3;
}
