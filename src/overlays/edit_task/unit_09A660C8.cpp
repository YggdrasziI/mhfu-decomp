/* unit_09A660C8: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A660C8_edit_task.
 */
#include "unk_task.h"
/* Returns 1 when the string holds only spaces (or is empty). */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

u8 Unk089BAA80::func_09A660C8_edit_task(u16 *str) {
    while (*str != 0) {
        if (*str != 0x20) {
            return 0;
        }
        str++;
    }
    return 1;
}
