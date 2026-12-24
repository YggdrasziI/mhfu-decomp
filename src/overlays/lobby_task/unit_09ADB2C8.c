/* unit_09ADB2C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB2C8_lobby_task.
 */
#include "unk_models.h"

/* Calls func_09ADC100_lobby_task for each entry whose flag bit 0 is clear. */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 unk0;
    u32 flags;
} Ent;

typedef struct {
    char pad0[0xC];
    Ent *ent[20];
    s32 n; /* 0x5C */
} List;

extern Unk08A62C5C *D_08A62C5C;
extern void func_088666B4(Unk08A62C5C *, s32);
extern void func_09ADC100_lobby_task(List *, s32);

static inline u8 is_on(Ent *e) {
    return (e->flags & 1) != 0;
}

void func_09ADB2C8_lobby_task(List *p) {
    s32 i;

    func_088666B4(D_08A62C5C, 7);
    for (i = 0; i < p->n; i++) {
        if (!is_on(p->ent[i])) {
            func_09ADC100_lobby_task(p, i);
        }
    }
}
