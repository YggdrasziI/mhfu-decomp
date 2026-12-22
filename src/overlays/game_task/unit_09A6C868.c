/* unit_09A6C868: 0x09A6C868-0x09A6CA50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6C868_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern s32 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_088D2830(char *);
extern s32 func_08865C88(UnkObj_A *, s32);
extern s32 func_09A6CA50_game_task(UnkObj_A *, u16, u16);

static inline u8 helper(char *a0) {
    u8 r;

    switch (*(u8 *)(a0 + 0x1E8)) {
    case 0:
    case 4:
    case 3:
    case 9:
        r = 1;
        break;
    case 1:
        if ((u8)func_088D2830(a0) == 1) {
            r = 1;
            break;
        }
    default:
        r = 0;
        break;
    }
    return r;
}

s32 func_09A6C868_game_task(UnkObj_A *a0) {
    u8 flag;

    if (*(s16 *)((char *)a0 + 0x3B8) < 0) {
        return 0;
    }
    if (*(u16 *)((char *)a0 + 0x3CA) == 14) {
        return 0;
    }
    if (*(u16 *)((char *)a0 + 0x3CA) == 15) {
        return 0;
    }
    if (*(s16 *)((char *)a0 + 0x55A) < 0x4B) {
        return 0;
    }
    if (*(u8 *)((char *)a0 + 0x3CE) & 0xC0) {
        if ((u8)func_088D6A1C(a0, 0x2C) == 0) {
            return 0;
        }
    }
    if (helper((char *)a0) == 0) {
        return 0;
    }
    if ((s32)((*(u32 *)((char *)a0 + 0x410) & 8) != 0) != 0) {
        if ((u32)a0->unk280 < 2) {
            flag = 0;
            if ((u8)func_088D6A1C(a0, 0x2D) == 1 || (u8)func_088D2830((char *)a0) == 1) {
                if ((s32)((*(u32 *)((char *)a0 + 0x614) & 0x20) != 0) == 1) {
                    flag = 1;
                }
            }
            if (func_08865C88(a0, 0x8000) != 0 || flag == 1) {
                if ((u8)func_09A6CA50_game_task(a0, *(u16 *)((char *)a0 + 0x1F4), *(u16 *)((char *)a0 + 0x360)) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
