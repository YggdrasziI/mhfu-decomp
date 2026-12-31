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

extern u16 D_089ACFEC[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern u16 func_0884FB6C(Unk089CC438 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_0885C6F0(Unk08A62C50 *, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7F320_lobby_task(Unk09B23698 *, s32);
extern s16 func_09A80160_lobby_task(Unk09B23698 *);

s32 func_09A7EB70_lobby_task(Unk09B23698 *arg0) {
    Unk09B23698 *obj = (Unk09B23698 *)arg0;
    Unk09B23698_6C *ent = &obj->unk10[obj->unk40];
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
                obj->unk8 = func_0885151C(D_089CC438, D_089ACFEC[6]);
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
