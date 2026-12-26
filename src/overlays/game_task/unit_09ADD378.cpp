/* unit_09ADD378: 0x09ADD378-0x09ADD560, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD378_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09ADD378_game_task (game_task.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5 (meaning is a hypothesis); field names
 * are raw offsets.
 */
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09ADBF50_game_task(Unk09AC46B0 *p, s32 a, s32 b, s32 c);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_08865E40(UnkObj_A *);
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC8DE0_game_task(UnkObj_A *p, char *q);
extern void func_09ADC010_game_task(Unk09AC46B0 *p);
void func_09ADD378_game_task(Unk089BC074 *p, s16 mode);
}

void func_09ADD378_game_task(Unk089BC074 *p, s16 mode) {
    Unk089BC074_790 *q = &p->unk790;

    switch (mode) {
    case 1:
        ((char *)p)[0x4B6] = 2;
        break;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ADBF50_game_task(p, 0x3E, 0, 0);
        switch (mode) {
        case 1:
            func_09ACC558_game_task(p);
            break;
        }
        p->unk1F4 = p->unk360 + 0x8000;
        func_08865E40(p);
        *(s32 *)&p->unk240.x = 0;
        *(s32 *)&p->unk240.y = 0x41880000;
        *(s32 *)&p->unk240.z = 0xC1A00000;
        *(s32 *)&p->unk250.y = 0xC01851EC;
        *(s32 *)&p->unk250.z = 0x3DE147AE;
        ((char *)p)[0x280] = 2;
        func_09ABAEF0_game_task(p);
        q->unk10 = 0;
        q->unk18 = 0;
        break;
    case 1:
        q->unk14 = p->unk1F4;
        func_09AC8DE0_game_task(p, (char *)&q->unk10);
        if (p->unk240.z * p->unk250.z >= 0.0f) {
            p->unk250.z = 0.0f;
        }
        if (p->unk200.y <= p->unk2CC) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 0;
            func_09ADBF50_game_task(p, 0x3F, 0, 0);
            p->unk414 = 0x5A;
        }
        break;
    case 2:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09ADBF50_game_task(p, 0x40, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            ((char *)p)[0x4B6] = 0;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
