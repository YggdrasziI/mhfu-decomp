/* unit_09A6DE38: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DE38_arcade_task.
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
extern s32 D_08A5C440[];

extern s32 func_08898898(Unk09A0B540 *, s32);

/* Finds the record `id`: in file 0x10, or in the extra records (ids from 60000). */
char *func_09A6DE38_arcade_task(Files *arg0, u16 id) {
    s32 i;
    char *base;
    s32 *p;
    char *q;

    if (id < 60000) {
        base = (char *)func_08898898(D_09A0B540, 0x10);
        for (p = (s32 *)base; *p != 0; p++) {
            q = base + *p;
            if (*(u16 *)(q + 0x18) == id) {
                return q;
            }
        }
    } else {
    for (i = 0; i < arg0->num; i++) {
        if (id == arg0->id[i]) {
            return (char *)arg0->rec[i];
        }
    }
    base = (char *)D_08A5C440;
    return (char *)(*(s32 *)base + (s32)base);
    }
    return 0;
}
