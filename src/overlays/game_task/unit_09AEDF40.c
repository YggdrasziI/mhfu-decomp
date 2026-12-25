/* unit_09AEDF40: 0x09AEDF40-0x09AEE028, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEDF40_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);

static inline s32 is_set(char *e) {
    return *(u16 *)(e + 0xBC) & 1;
}

void func_09AEDF40_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk410 &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        func_09AC5228_game_task((UnkObj_A *)p, 0x3C, 0, 0);
        break;
    case 1:
        if ((s32)(is_set((char *)(p->unk1D7 * 0x40) + (s32)p) != 0) == 0) {
            (p->unk1D5)++;
            func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            break;
        }
        if ((s32)(is_set((char *)p + 0x40) != 0) == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        }
        if ((s32)(is_set((char *)&p->unk80) != 0) == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    }
}
