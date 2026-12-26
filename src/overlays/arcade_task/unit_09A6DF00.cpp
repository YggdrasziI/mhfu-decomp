/* unit_09A6DF00: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DF00_arcade_task.
 */
#include "unk_task.h"
#include "unk_heap.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09A0B540 *D_09A0B540;
extern char D_08A5C440[];

extern s32 func_08898898(Unk09A0B540 *, s32);
}

/* Returns the base of the file that holds record `id`: file 0x10, or an extra one (ids from 60000). */
char *Unk089BAD98::func_09A6DF00_arcade_task(u16 id) {
    s32 i;

    if (id < 60000) {
        return (char *)func_08898898(D_09A0B540, 0x10);
    }
    for (i = 0; i < this->unk1A0; i++) {
        if (id == this->unk178[i]) {
            return this->unk1DC[i];
        }
    }
    return D_08A5C440;
}
