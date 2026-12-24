/* unit_09B1C170: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C170_game_task, owning the
 * jump table jtbl_09C0E448_game_task (7 cases).
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD8638_game_task(UnkObj_A *);
extern void func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);

/* func_09B1C170_game_task (game_task.ovl, ULES01213): sets the byte at
 * 0x4B4 / halfword at 0x35E to 5, then a seven-state step on the byte at
 * 0x1D5 with timers at 0x414; the last state waits for flag 0x142 of
 * D_089CC438, clears 0x4B4 / 0x35E and calls func_09B16F60_game_task.
 */
void func_09B1C170_game_task(char *o)
{
    s32 st;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    switch (st = *(u8 *)(o + 0x1D5)) {
    case 0:
        *(u32 *)(o + 0x638) &= ~0x8000;
        *(u8 *)(o + 0x1D5) += 1;
        func_09AD8638_game_task((UnkObj_A *)o);
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x200) = 0x45AE1000;
        *(s32 *)(o + 0x204) = 0;
        *(s32 *)(o + 0x208) = 0x45E6A000;
        *(s32 *)(o + 0x1F0) = 0;
        *(s32 *)(o + 0x1F4) = 0x3C72;
        *(s32 *)(o + 0x1F8) = 0;
        *(s32 *)(o + 0x414) = 0xA8;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u32 *)(o + 0x638) |= 0x8000;
            func_09AC5228_game_task((UnkObj_A *)o, 2, 0, 0);
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x414) = 0x44;
        }
        break;
    case 2:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x200) = 0x46004800;
            *(s32 *)(o + 0x204) = 0;
            *(s32 *)(o + 0x208) = 0x45EE2000;
            *(s32 *)(o + 0x1F0) = 0;
            *(s32 *)(o + 0x1F4) = 0x4000;
            *(s32 *)(o + 0x1F8) = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 1, 0, 0);
            *(s32 *)(o + 0x414) = 0xB2;
        }
        break;
    case 3:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0xB, 0, 0);
            *(s32 *)(o + 0x200) = 0x460B8800;
            *(s32 *)(o + 0x204) = 0;
            *(s32 *)(o + 0x208) = 0x46080C00;
            *(s32 *)(o + 0x1F0) = 0;
            *(s32 *)(o + 0x1F4) = 0x31C7;
            *(s32 *)(o + 0x1F8) = 0;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            *(u8 *)(o + 0x280) = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 0x16, 0, 0);
        }
        break;
    case 5:
        func_09AD9B50_game_task((UnkObj_A *)o, 0x80, 0);
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09AC5228_game_task((UnkObj_A *)o, 1, 0, 0);
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x142) == 1) {
            *(u8 *)(o + 0x4B4) = 0;
            *(s16 *)(o + 0x35E) = 0;
            func_09B16F60_game_task((UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
