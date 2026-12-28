/* unit_09A6DE38: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DE38_arcade_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_task.h"
#include "unk_heap.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09A0B540 *D_09A0B540;
extern s32 D_08A5C440[];

extern char *func_08898898(Unk09A0B540 *, s32);
}

/* Finds the record `id`: in file 0x10, or in the extra records (ids from 60000). */
Unk09A87D08_r *Unk089BAD98::func_09A6DE38_arcade_task(u16 id) {
    s32 i;
    char *base;
    s32 *p;
    Unk09A87D08_r *q;

    if (id < 60000) {
        base = (char *)func_08898898(D_09A0B540, 0x10);
        for (p = (s32 *)base; *p != 0; p++) {
            q = (Unk09A87D08_r *)(base + *p);
            if (q->unk18 == id) {
                return q;
            }
        }
    } else {
    for (i = 0; i < this->unk1A0; i++) {
        if (id == this->unk178[i]) {
            return (Unk09A87D08_r *)this->unk1A4[i];
        }
    }
    base = (char *)D_08A5C440;
    return (Unk09A87D08_r *)(*(s32 *)base + (s32)base);
    }
    return 0;
}
