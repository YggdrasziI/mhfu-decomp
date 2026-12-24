/* unit_09A79458: 0x09A79458-0x09A79A08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A79458_game_task.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C7C *D_08A62C7C;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088D8DA4(char *, u8, u8 *, s8, s8);
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);
extern s32 func_09A83460_game_task(char *, s32, s32, s32);
extern s32 func_09A83870_game_task(char *, s32, s32, s32);

void func_09A79458_game_task(char *p) {
    s8 r;
    u8 b;
    char *q;
    u8 k;

    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        r = (u16)func_088900C4(D_08A631A0, 1) % 100;
        if (r < 0x21) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x410, 4, 0);
            *(s16 *)(p + 0x15FC) = 4;
            *(u8 *)(p + 0x120C) = 1;
        } else if (r < 0x42) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x418, 4, 0);
            *(s16 *)(p + 0x15FC) = 4;
            *(u8 *)(p + 0x120C) = 4;
        } else if (r < 0x64) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x445, 4, 0);
            *(s16 *)(p + 0x15FC) = 4;
            *(u8 *)(p + 0x120C) = 7;
        }
        b = 0;
        func_088D8DA4(p, 0x10, &b, 8, 0);
        (D_08A62C7C->unk67F)++;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task((Unk09A652A0 *)p, 0x411, 4, 0);
        *(u8 *)(p + 0x120C) = 2;
        break;
    case 2:
        q = *(char **)(p + 0x1214);
        k = *(u8 *)(q + 0x298);
        if (k == 2 || *(s16 *)(p + 0x2E4) <= (*(s16 *)(p + 0x41E) * (100 - *(s8 *)(p + 0x11EA))) / 100 ||
            (k == 0 && (*(u8 *)(q + 0x299) == 0x4C || *(u8 *)(q + 0x299) == 0x55 || (u32)(*(u8 *)(q + 0x299) - 0x4F) < 2))) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x412, 4, 0);
            *(u8 *)(p + 0x120C) = 3;
            break;
        }
        if ((u16)func_088900C4(D_08A631A0, 1) % 1000 == 0) {
            if (func_09A83460_game_task(p, 1000, 1000, 1) != 0 || func_09A83870_game_task(p, 1000, 1000, 1) != 0) {
                func_09A75930_game_task((Unk09A652A0 *)p, 0x412, 4, 0);
                *(u8 *)(p + 0x120C) = 3;
                break;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        if (--*(s16 *)(p + 0x15FC) > 0) {
            func_09A75930_game_task((Unk09A652A0 *)p, *(u16 *)(p + 0x324), 0, 0);
        } else {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x412, 4, 0);
            *(u8 *)(p + 0x120C) = 3;
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        *(u32 *)(p + 0x1F4) = (u16)(*(u32 *)(p + 0x1F4) - 0x4000);
        func_09A75930_game_task((Unk09A652A0 *)p, 0x431, 0, 0);
        *(u8 *)(p + 0x120C) = 5;
        break;
    case 5:
        q = *(char **)(p + 0x1214);
        k = *(u8 *)(q + 0x298);
        if (k == 2 || *(s16 *)(p + 0x2E4) <= (*(s16 *)(p + 0x41E) * (100 - *(s8 *)(p + 0x11EA))) / 100 ||
            (k == 0 && (*(u8 *)(q + 0x299) == 0x4C || *(u8 *)(q + 0x299) == 0x55 || (u32)(*(u8 *)(q + 0x299) - 0x4F) < 2))) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x417, 0, 0);
            *(u32 *)(p + 0x1F4) = (u16)(*(u32 *)(p + 0x1F4) + 0x4000);
            *(u8 *)(p + 0x120C) = 6;
            break;
        }
        if ((u16)func_088900C4(D_08A631A0, 1) % 1000 == 0) {
            if (func_09A83460_game_task(p, 1000, 1000, 1) != 0 || func_09A83870_game_task(p, 1000, 1000, 1) != 0) {
                func_09A75930_game_task((Unk09A652A0 *)p, 0x417, 0, 0);
                *(u32 *)(p + 0x1F4) = (u16)(*(u32 *)(p + 0x1F4) + 0x4000);
                *(u8 *)(p + 0x120C) = 6;
                break;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        if (--*(s16 *)(p + 0x15FC) > 0) {
            func_09A75930_game_task((Unk09A652A0 *)p, *(u16 *)(p + 0x324), 0, 0);
        } else {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x417, 0, 0);
            *(u32 *)(p + 0x1F4) = (u16)(*(u32 *)(p + 0x1F4) + 0x4000);
            *(u8 *)(p + 0x120C) = 6;
        }
        break;
    case 6:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        break;
    case 7:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        if (--*(s16 *)(p + 0x15FC) > 0) {
            func_09A75930_game_task((Unk09A652A0 *)p, *(u16 *)(p + 0x324), 0, 0);
            *(u8 *)(p + 0x15F4) = 1;
        } else {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x3E9, 4, 0);
            *(u8 *)(p + 0x15F4) = 0;
            *(u8 *)(p + 0x120C) = 8;
        }
        break;
    case 8:
    default:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        break;
    }
}
