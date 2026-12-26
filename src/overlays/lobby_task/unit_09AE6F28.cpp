/* unit_09AE6F28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6F28_lobby_task.
 */
#include "unk_box.h"
#include "unk_sound.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void Unk09B22D70_A888::func_09AE6F28_lobby_task(u16 pad, u8 kind) {
    if (this->unk47 == 0) {
        if (((pad & 0x20) && kind == 0) || ((pad & 0x40) && kind == 1)) {
            this->unk47 = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (((pad & 0x80) && kind == 0) || ((pad & 0x10) && kind == 1)) {
        this->unk47 = 0;
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    }
}

}
