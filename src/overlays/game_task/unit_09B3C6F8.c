/* unit_09B3C6F8: 0x09B3C6F8-0x09B3C898, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C6F8_game_task.
 */
#include "unk_objects.h"

/* func_09B3C6F8_game_task (game_task.ovl, ULES01213): five-step state
 * routine on the byte at 0x1D5.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B328D0_game_task(char *p, u8 mode);
extern u8 func_09B32B50_game_task(UnkObj_A *self);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_08865E40(UnkObj_A *);

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))

void func_09B3C6F8_game_task(char *p) {
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        B(0x280) = 2;
        B(0x5F7) = 0;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        func_09AC5228_game_task((UnkObj_A *)p, 0x42, 0, 0);
        func_09B328D0_game_task(p, 0);
        break;
    case 1:
        func_09B32B50_game_task((UnkObj_A *)p);
        if (F(0x204) <= F(0x2CC) + 180.0f * F(0x220)) {
            B(0x1D5)++;
            F(0x204) = F(0x2CC);
            B(0x280) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x43, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            W(0x414) = 0x3C;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 0, 0);
        }
        break;
    case 3:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x40, 0, 0);
        }
        break;
    case 4:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    }
}
