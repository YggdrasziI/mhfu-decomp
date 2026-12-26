/* unit_09AE99E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE99E8_lobby_task.
 */

#include "unk_box.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

u8 Unk09B22D70_A888::func_09AE99E8_lobby_task(u8 id) {
    s32 i = 0;
loop:
    if (this->unk6[i] == id) {
        return this->unk0[i];
    }
    i++;
    if (i < 6) {
        goto loop;
    }
    return 0;
}

}
