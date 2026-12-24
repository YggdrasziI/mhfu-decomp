/* unit_09ADD378: 0x09ADD378-0x09ADD560, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD378_game_task.
 */
#include "unk_objects.h"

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

extern void func_09ADBF50_game_task(UnkObj_A *p, s32 a, s32 b, s32 c);
extern void func_09ACC558_game_task(UnkObj_A *p);
extern void func_08865E40(UnkObj_A *);
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC8DE0_game_task(UnkObj_A *p, char *q);
extern void func_09ADC010_game_task(UnkObj_A *p);

void func_09ADD378_game_task(char *p, s16 mode) {
    char *q = p + 0x790;

    switch (mode) {
    case 1:
        p[0x4B6] = 2;
        break;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task((UnkObj_A *)p, 0x3E, 0, 0);
        switch (mode) {
        case 1:
            func_09ACC558_game_task((UnkObj_A *)p);
            break;
        }
        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x360) + 0x8000;
        func_08865E40((UnkObj_A *)p);
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0x41880000;
        *(s32 *)(p + 0x248) = 0xC1A00000;
        *(s32 *)(p + 0x254) = 0xC01851EC;
        *(s32 *)(p + 0x258) = 0x3DE147AE;
        p[0x280] = 2;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        *(s32 *)(q + 0x10) = 0;
        *(s32 *)(q + 0x18) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x14) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0_game_task((UnkObj_A *)p, q + 0x10);
        if (*(f32 *)(p + 0x248) * *(f32 *)(p + 0x258) >= 0.0f) {
            *(f32 *)(p + 0x258) = 0.0f;
        }
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 0;
            func_09ADBF50_game_task((UnkObj_A *)p, 0x3F, 0, 0);
            *(s32 *)(p + 0x414) = 0x5A;
        }
        break;
    case 2:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09ADBF50_game_task((UnkObj_A *)p, 0x40, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            p[0x4B6] = 0;
            func_09ADC010_game_task((UnkObj_A *)p);
        }
        break;
    }
}
