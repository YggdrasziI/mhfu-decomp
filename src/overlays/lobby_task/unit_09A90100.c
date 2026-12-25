/* unit_09A90100: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90100_lobby_task.
 */
#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_08A5C440[];

extern void *memcpy(void *, const void *, unsigned int);

/* Installs the downloaded quest file. */
void func_09A90100_lobby_task(Unk09B22D70_A780 *self) {
    if (self->unk4 >= 60000) {
        memcpy(D_08A5C440, ((char *)self->unk10), 0x6800);
    }
}
