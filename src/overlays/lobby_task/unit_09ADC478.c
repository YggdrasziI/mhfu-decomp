/* unit_09ADC478: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC478_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Tells whether entry `arg1` of the list of stage `arg2` is present now; the
 * first byte of the 0x18-byte entry gives the kind of character. */

typedef struct Entry {
    u8 kind;
    char pad1[0x17];
} Entry;

extern Unk089CC438 *D_089CC438;
extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09A4F060 *D_09A4F060;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Entry *D_09B0AD68_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B22D70_D80C *D_09B23B20_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_088C722C(Unk09A4F060 *, s32, u16);
extern u8 func_09A794C8_lobby_task(Unk09A0FDC4 *);

static inline s32 is_step(u8 n) {
    return D_09CFBBF0->unk5 == n;
}

static inline s32 eq(u8 a, u8 b) {
    return a == b;
}

u8 func_09ADC478_lobby_task(Unk09B23A98 *arg0, s32 arg1, u16 arg2) {
    Entry *tbl;

    tbl = D_09B0AD68_lobby_task[func_088C722C(D_09A4F060, 0, arg2)];
    if (tbl != 0) {
        switch (tbl[arg1].kind) {
        case 5:
            if (func_0884FB38(D_089CC438, 7) == 1 || func_0884FB38(D_089CC438, 0x5D) == 1) {
                return 1;
            }
            return 0;
        case 7:
            switch (arg2) {
            default:
                return 0;
            case 0x8B:
                D_09B23B20_lobby_task->unk0 = 0xFF;
                return func_0884FB38(D_089CC438, 0x30) == 1;
            case 0xD:
                return 0;
            }
        case 8:
            switch (arg2) {
            case 0x8B:
                return 1;
            case 0x42:
                if (func_09A794C8_lobby_task(D_09A0FDC4) == 1) {
                    if (D_09A0FDC4->unk74 == 1) {
                        return 1;
                    }
                }
                return 0;
            default:
                return 0;
            }
        case 0x15:
            return is_step(0);
        case 0x16:
            switch (arg1) {
            case 1:
                return is_step(0);
            case 6:
                return is_step(1);
            default:
                return 0;
            }
        case 0x17:
            switch (arg1) {
            case 2:
                return is_step(0);
            case 7:
                return is_step(2);
            default:
                return 0;
            }
        case 0x18:
            switch (arg1) {
            case 3:
                return is_step(0);
            case 8:
                return is_step(3);
            default:
                return 0;
            }
        case 0x19:
            return is_step(0);
        case 0x1A:
            switch (arg1) {
            case 0:
                return is_step(0);
            case 1:
                return is_step(5);
            default:
                return 0;
            }
        case 0x1B:
            switch (arg1) {
            case 5:
                if (D_09CFBBF0->unk5 == 0) {
                    if (D_089CC438->unk4A0.unk69D98.unk6 & 8) {
                        return eq(func_0884FB38(D_089CC438, 0x3F), 0);
                    }
                    return 0;
                }
                return 0;
            case 9:
                return is_step(4);
            default:
                return 0;
            }
        case 0x1C:
            return 0;
        case 0x1D:
            switch (arg2) {
            case 0x8B:
                if (func_0884FB38(D_089CC438, 0x1D) == 1) {
                    if (D_09B22D70_lobby_task->unk1C == 2) {
                        return 1;
                    }
                    return 0;
                }
                if (D_09B22D70_lobby_task->unk1C != 1) {
                    return 1;
                }
                return 0;
            case 0x42:
                if (func_0884FB38(D_089CC438, 0x1D) == 1) {
                    if (D_09B22D70_lobby_task->unk1C != 1) {
                        return 1;
                    }
                }
                return 0;
            default:
                return 0;
            }
        case 0x20:
            return 0;
        default:
            return 1;
        }
    }
    return 0;
}
