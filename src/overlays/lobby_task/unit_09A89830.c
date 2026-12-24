/* unit_09A89830: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89830_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

typedef struct {
    char pad0[0x69];
    s8 type;         /* 0x069 */
    char pad6A[0x16];
    u16 ids[13][80]; /* 0x080 */
    u8 isNew[13];    /* 0x8A0 */
    u8 unk8AD[13];   /* 0x8AD */
    u8 count[13];    /* 0x8BA */
    char pad8C7;
    u16 special;     /* 0x8C8 */
    s16 specialCount; /* 0x8CA */
} List;

extern Unk089CC438 *D_089CC438;
extern u16 *D_089B1E90[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern s8 func_09A87680_lobby_task(List *);
extern u16 func_09A89DC0_lobby_task(List *, s8, s32);
extern u16 func_09A89F50_lobby_task(List *, s8, s32);
extern u8 func_09A8A238_lobby_task(List *, s8);
extern s32 func_09A8A778_lobby_task(List *, u16);

/* Rebuilds the quest lists (11 ranks): ids, counts, "new" marks and the extra page 11. */
void func_09A89830_lobby_task(List *p) {
    s32 i;
    s32 j;
    s32 n;
    s8 sel;
    u16 *src;

    p->special = 0;
    p->specialCount = 0;
    for (i = 0; i < 13; i++) {
        p->count[i] = 0;
        p->isNew[i] = 0;
        p->unk8AD[i] = 0;
    }
    for (i = 0; i < 13; i++) {
        for (j = 0; j < 80; j++) {
            p->ids[i][j] = 0;
        }
    }
    for (i = 0; i < 11; i++) {
        src = D_089B1E90[i];
        n = 0;
        for (j = 0; j < 80; j++) {
            if (*src == 0) {
                break;
            }
            if (func_09A8A778_lobby_task(p, *src) != 1) {
                p->ids[i][n] = *src;
                n++;
            }
            src++;
        }
        p->count[i] = n;
    }
    sel = func_09A87680_lobby_task(p);
    for (i = 0; i < 11; i++) {
        if (func_09A89DC0_lobby_task(p, i, 0) == 0 && !func_09A89DC0_lobby_task(p, i, 1)) {
            p->isNew[i] = 1;
        }
        if (sel == i && func_09A89F50_lobby_task(p, sel, 0) == 0 && !func_09A89F50_lobby_task(p, sel, 1) && func_09A8A238_lobby_task(p, sel) == 1) {
            switch (sel) {
            case 0:
            case 1:
                break;
            case 2:
                if ((u8)func_0884FE80(D_089CC438, 0x450) == 0) {
                    p->special = 0x450;
                }
                break;
            case 3:
                if ((u8)func_0884FE80(D_089CC438, 0x4B1) == 0) {
                    p->special = 0x4B1;
                }
                break;
            case 4:
                if ((u8)func_0884FE80(D_089CC438, 0x4C2) == 0) {
                    p->special = 0x4C2;
                }
                break;
            case 5:
                if ((u8)func_0884FE80(D_089CC438, 0x848) == 0) {
                    p->special = 0x848;
                }
                break;
            case 6:
                if ((u8)func_0884FE80(D_089CC438, 0x899) == 0) {
                    p->special = 0x899;
                }
                break;
            case 7:
                if ((u8)func_0884FE80(D_089CC438, 0x8B1) == 0) {
                    p->special = 0x8B1;
                } else if ((u8)func_0884FE80(D_089CC438, 0x8B2) == 0) {
                    p->special = 0x8B2;
                } else if ((u8)func_0884FE80(D_089CC438, 0xBC1) == 0) {
                    p->special = 0xBC1;
                }
                break;
            case 8:
                if ((u8)func_0884FE80(D_089CC438, 0xC1F) == 0) {
                    p->special = 0xC1F;
                }
                break;
            case 9:
                if ((u8)func_0884FE80(D_089CC438, 0xC9C) == 0) {
                    p->special = 0xC9C;
                }
                break;
            case 10:
                p->special = 0xCA1;
                break;
            }
        }
    }
    if (p->special != 0) {
        p->ids[11][0] = p->special;
        p->specialCount = 1;
    }
    p->count[11] = p->specialCount;
}
