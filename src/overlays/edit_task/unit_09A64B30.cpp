/* unit_09A64B30: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64B30_edit_task.
 */
#include "unk_task.h"
#include "unk_import.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);
}

void Unk089BAA80::func_09A64B30_edit_task(Unk089CC438_4A58_150 *arg1, Unk089CC438_4A58_150 *arg2) {
    u32 i;

    for (i = 0; i < 0x1F; i++) {
        if (i != 7 && i != 0x10 && i != 0x13) {
            memcpy(arg1, arg2, 8);
            arg2++;
        } else {
            memset(arg1, 0, 8);
        }
        arg1++;
    }
}
