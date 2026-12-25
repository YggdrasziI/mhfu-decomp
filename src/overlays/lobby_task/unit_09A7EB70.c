/* unit_09A7EB70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EB70_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    s16 unk8;
    char padA[2];
    u16 unkC;
    char padE[2];
} Entry;

typedef struct {
    s32 unk0;
    char *unk4;
    char *unk8;
    char padC[4];
    Entry *unk10;
    char pad14[4];
    s32 unk18;
    char pad1C[4];
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    char pad29[9];
    s16 unk32;
    u8 unk34;
    char pad35[7];
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    char pad48[4];
    s32 unk4C;
} Menu;

extern u16 D_089ACFF8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, s32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_0885C6F0(Unk08A62C50 *, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7F320_lobby_task(Menu *, s32);
extern s16 func_09A80160_lobby_task(Menu *);

s32 func_09A7EB70_lobby_task(Unk09B23698 *arg0) {
    Menu *obj = (Menu *)arg0;
    Entry *ent = &obj->unk10[obj->unk40];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A80160_lobby_task(obj);
    s32 last;

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (obj->unk22 == 0) {
            return 3;
        }
        if ((u8)func_0885C6F0(D_08A62C50, ent->unkC) == 0) {
            if (obj->unk22 == 2) {
                obj->unk22--;
            }
        }
        obj->unk22--;
    } else if (pad & 0x4000) {
        if (ent->unk8 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 1;
    } else if (func_0881C2E4(D_089CBBEC, (u8 *)&obj->unk3C, pad, n) == 0) {
        if (func_0881C45C(D_089CBBEC, (u8 *)&obj->unk32, pad, obj->unk34) != 0) {
            last = func_09A80160_lobby_task(obj) - 1;
            if (last < obj->unk3C) {
                obj->unk3C = last;
            }
        } else if (pad & 0x8000) {
            if (ent->unk8 != 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
                if ((u8)func_0885C6F0(D_08A62C50, ent->unkC) == 1) {
                    obj->unk22++;
                    if (obj->unk22 > 2) {
                        obj->unk22 = 0;
                    }
                } else {
                    if (obj->unk22 >= 2) {
                        obj->unk22 = 0;
                    } else {
                        obj->unk22 ^= 1;
                    }
                }
            }
        } else if (pad & 1) {
            if (obj->unk24 == 1 && obj->unk23 == 0) {
                func_09A7F320_lobby_task(obj, 0x18);
                obj->unk3C = 0;
                obj->unk32 = 0;
                obj->unk8 = func_0885151C(D_089CC438, D_089ACFF8);
                obj->unk28 = 0;
                obj->unk4C |= 8;
                obj->unk21 = 10;
                func_08883988(D_08A62D8C, 0, 15, 0, 0, 0, 0, 0, 0);
            }
        }
    }
    obj->unk40 = obj->unk3C + obj->unk32 * 8;
    return 2;
}
