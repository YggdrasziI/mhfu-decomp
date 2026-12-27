/* unit_09ADB2C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB2C8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_objects.h"
#include "unk_models.h"

/* Calls func_09ADC100_lobby_task for each entry whose flag bit 0 is clear. */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C5C *D_08A62C5C;
extern void func_088666B4(Unk08A62C5C *, s32);
extern void func_09ADC100_lobby_task(Unk09B23A98 *, s32);

static inline u8 is_on(UnkObj_A *e) {
    return (e->unk4 & 1) != 0;
}

void func_09ADB2C8_lobby_task(Unk09B23A98 *p) {
    s32 i;

    func_088666B4(D_08A62C5C, 7);
    for (i = 0; i < p->unk5C; i++) {
        if (!is_on(p->unkC[i])) {
            func_09ADC100_lobby_task(p, i);
        }
    }
}
