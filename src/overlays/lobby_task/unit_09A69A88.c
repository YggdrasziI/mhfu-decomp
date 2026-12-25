/* unit_09A69A88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69A88_lobby_task.
 */
#include "unk_game.h"
#include "unk_lobby_parts.h"
#include "unk_lobby.h"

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

extern Unk089CC438 *D_089CC438;
extern s32 func_0884FB6C(Unk089CC438 *);
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

s32 func_09A69A88_lobby_task(Unk09B22D70_DA88 *p) {
    u16 keys = func_0884FB6C(D_089CC438);
    Ent *e = &*(Ent *)&D_089CC438->unk4A0.unk69254.unk8[((char *)p->unkC)[p->unk8]].unk0;

    if (keys & 0x4000) {
        switch (p->unk9) {
        case 0:
            if (p->unkB & 1) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
                break;
            }
            e->unk0 = 3;
            p->unk2--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 3;
        case 1:
            if (p->unkB & 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
                break;
            }
            e->unk0 = 2;
            p->unk2--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 3;
        }
    } else if (keys & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    } else {
        p->unk9 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, p->unk9, 2);
    }
    return 2;
}
