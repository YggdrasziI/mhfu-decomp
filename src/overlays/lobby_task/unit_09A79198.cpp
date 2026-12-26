/* unit_09A79198: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79198_lobby_task.
 */
#include "unk_task.h"
#include "unk_files.h"

#pragma exceptions off

/* Calls func_088DDBD8 with id 0x1519 for 0xD, 0x151B for 0x2E, nothing otherwise. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk09A4F0D0 *D_09A4F0D0;

extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);

void Unk09A0FDC4::func_09A79198_lobby_task(u16 arg1) {
    u16 id = 0xFFFF;

    if (arg1 == 0xD) {
        id = 0x1519;
    } else if (arg1 == 0x2E) {
        id = 0x151B;
    }
    if (id != 0xFFFF) {
        func_088DDBD8(D_09A4F0D0, 1, id, 0);
    }
}

}
