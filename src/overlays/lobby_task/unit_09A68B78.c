#include "unk_lobby_parts.h"
/* unit_09A68B78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68B78_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ u8 unk1[2];
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 unk4[10];
    /* 0x0E */ s8 unkE;
    /* 0x0F */ u8 unkF[0x51];
    /* 0x60 */ s8 name[16];
} Ent;

typedef struct {
    /* 0x00000 */ u8 unk0[0x696F0];
    /* 0x696F0 */ s32 money;
    /* 0x696F4 */ u8 unk696F4[8];
    /* 0x696FC */ Ent ent[5];
    /* 0x6992C */ u8 mode;
    /* 0x6992D */ u8 unk6992D[2];
    /* 0x6992F */ u8 slot;
    /* 0x69930 */ u8 unk69930[0x2BC];
    /* 0x69BEC */ Ent guest[13];
} Game;

extern Game *D_089CC438;
extern s32 func_0884FB6C(Game *);
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern u8 func_0881C5D8(u8, s32);
extern s8 func_09A6BF60_lobby_task(Unk09B22D70_DA88 *, u16);
extern u16 func_09A6A5F0_lobby_task(Unk09B22D70_DA88 *, s32, u16, u8);
extern void func_09A6A690_lobby_task(Unk09B22D70_DA88 *, u8);

void func_09A68B78_lobby_task(Unk09B22D70_DA88 *p) {
    u16 keys = func_0884FB6C(D_089CC438);
    s16 old;

    switch (p->unk2) {
    case 0:
        if (keys & 0x2000) {
            p->unk1 = 0;
            p->unk2 = 0;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            if (p->unk12 < p->unk24 && func_09A6BF60_lobby_task(p, p->unk28[p->unk12].unk0) >= 0) {
                p->unk14 = p->unk28[p->unk12].unk0;
                p->unk16 = 1;
                p->unk18 = p->unk28[p->unk12].unk2 + p->unk28[p->unk12].unk4;
                if (p->unk18 > 10) {
                    p->unk18 = 10;
                }
                p->unk2++;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            }
        } else {
            func_0881C098(D_089CBBEC, &p->unk12, keys, (p->unk24 / 8 + (p->unk24 % 8 ? 1 : 0)) * 8);
        }
        break;
    case 1:
        if (keys & 0x2000) {
            p->unk2--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            p->unk2++;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        } else {
            old = p->unk16;
            if (keys & 0x80) {
                if (p->unk16 <= 1) {
                    old = -1;
                }
                p->unk16 = 1;
            } else if (keys & 0x20) {
                if (p->unk16 >= p->unk18) {
                    old = -1;
                }
                p->unk16 = p->unk18;
            } else if (keys & 0x10) {
                if (p->unk16 >= p->unk18) {
                    p->unk16 = p->unk18;
                    old = -1;
                } else {
                    p->unk16++;
                }
            } else if (keys & 0x40) {
                if (p->unk16 > 1) {
                    p->unk16--;
                } else {
                    old = -1;
                }
            }
            if (old < 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            } else if (old != p->unk16) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        }
        break;
    case 2:
        if (keys & 0x2000) {
            p->unk2--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            Ent *e = &D_089CC438->ent[p->unkC[p->unk9]];

            p->unk1A = func_09A6A5F0_lobby_task(p, e->unk3, p->unk14, p->unk16);
            if (D_089CC438->money >= p->unk1A) {
                p->unk2++;
                p->unkA = 0;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            }
        } else if (keys & 0x10) {
            if (--p->unk9 < 0) {
                p->unk9 = p->unk4 - 1;
            }
            if (p->unk4 >= 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        } else if (keys & 0x40) {
            if (++p->unk9 >= p->unk4) {
                p->unk9 = 0;
            }
            if (p->unk4 >= 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        }
        break;
    case 3:
        if (keys & 0x2000) {
            p->unk2--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (keys & 0x4000) {
            if (p->unkA == 0) {
                p->unk0 = 2;
                p->unk1 = 0;
                func_09A6A690_lobby_task(p, p->unk9);
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
            } else {
                p->unk2--;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            }
        } else {
            p->unkA = func_0881C5D8(p->unkA, (u16)(keys & 0xA0));
        }
        break;
    }
}
