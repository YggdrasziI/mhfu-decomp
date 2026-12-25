/* unit_09A6DF00: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DF00_arcade_task.
 */
#include "unk_heap.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    char pad0[0x178];
    u16 id[20];
    s16 num;
    s32 *rec[14];
    char *base[14];
} Files;

extern Unk09A0B540 *D_09A0B540;
extern char D_08A5C440[];

extern s32 func_08898898(Unk09A0B540 *, s32);

/* Returns the base of the file that holds record `id`: file 0x10, or an extra one (ids from 60000). */
char *func_09A6DF00_arcade_task(Files *arg0, u16 id) {
    s32 i;

    if (id < 60000) {
        return (char *)func_08898898(D_09A0B540, 0x10);
    }
    for (i = 0; i < arg0->num; i++) {
        if (id == arg0->id[i]) {
            return arg0->base[i];
        }
    }
    return D_08A5C440;
}
