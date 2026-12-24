/* unit_09A887C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A887C8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Quest {
    s32 flags;   /* 0x00 */
    s32 fee;     /* 0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 text;    /* 0x14 */
    u16 id;      /* 0x18 */
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 cond;     /* 0x1D */
    s8 unk1E;
    s8 unk1F;
    s32 unk20;
    u16 unk24;
    s16 unk26;
    s32 unk28;
    u16 unk2C;
    s16 unk2E;
} Quest;

typedef struct Board {
    char pad0[0x58];
    u16 questId;   /* 0x58 */
    u8 page;       /* 0x5A */
    char pad5B[5];
    s16 cursor;    /* 0x60 */
    char pad62[5];
    s8 step;       /* 0x67 */
    char pad68[2];
    s8 tab;        /* 0x6A */
    char pad6B[5];
    s32 *list;     /* 0x70 */
    char *base;    /* 0x74 */
    char *extra;   /* 0x78 */
    char pad7C[0x83E];
    u8 counts[8];  /* 0x8BA */
} Board;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

u8 func_09A887C8_lobby_task(Board *o, u8 kind, s32 flag) {
    UnkObj_A *p;
    s32 i;

    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (kind) {
    case 0:
    default:
        return 1;
    case 1:
        if (D_089CC438->unk4A0.unk401C > 0 || flag == 0) {
            return 1;
        }
        break;
    case 2:
        if (D_089CC438->unk4A0.unk401C > 1 || flag == 0) {
            return 1;
        }
        break;
    case 3:
    case 21:
        if (D_089CC438->unk4A0.unk401C > 2 || flag == 0) {
            return 1;
        }
        break;
    case 4:
        if (D_089CC438->unk4A0.unk401C > 3 || flag == 0) {
            return 1;
        }
        break;
    case 5:
        if (D_089CC438->unk4A0.unk401C > 4 || flag == 0) {
            return 1;
        }
        break;
    case 6:
        if (D_089CC438->unk4A0.unk401C > 5 || flag == 0) {
            return 1;
        }
        break;
    case 7:
        if (D_089CC438->unk4A0.unk401C > 6 || flag == 0) {
            return 1;
        }
        break;
    case 8:
        if (D_089CC438->unk4A0.unk401C > 7 || flag == 0) {
            return 1;
        }
        break;
    case 9:
        if (((u8 *)p)[0x1E8] == 0) {
            return 1;
        }
        break;
    case 10:
        if (((u8 *)p)[0x1E8] == 3) {
            return 1;
        }
        break;
    case 11:
        if (((u8 *)p)[0x1E8] == 2) {
            return 1;
        }
        break;
    case 12:
        if (((u8 *)p)[0x1E8] == 4) {
            return 1;
        }
        break;
    case 13:
        if (((u8 *)p)[0x1E8] == 1 || ((u8 *)p)[0x1E8] == 5) {
            return 1;
        }
        break;
    case 14:
        if (((u8 *)p)[0x1E8] == 6) {
            return 1;
        }
        break;
    case 15:
        if (((u8 *)p)[0x1E8] == 7) {
            return 1;
        }
        break;
    case 16:
        if (((u8 *)p)[0x1E8] == 9) {
            return 1;
        }
        break;
    case 17:
        if (((u8 *)p)[0x1E8] == 8) {
            return 1;
        }
        break;
    case 18:
        if (((u8 *)p)[0x1E8] == 10) {
            return 1;
        }
        break;
    case 19:
        for (i = 0; i < 5; i++) {
            if (*(u16 *)((u8 *)p + i * 0xC + 0x4F6) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
