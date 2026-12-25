/* unit_09A77450: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77450_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6DDD0_lobby_task();
};
typedef void (C::*PMF)();

typedef struct { u16 unk0, unk2; } Rec4;
typedef struct { f32 x, y, z, w; } Vec4;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Rec4 D_09CE4848[];
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_08813560(Unk089CBBE4 *, s8, UnkObj_A *, s8);
extern void func_08813DAC(Unk089CBBE4 *);
extern s32 func_08813DD8(Unk089CBBE4 *);
extern void func_0884FAC4(char *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern char *func_09ADC438_lobby_task(Unk09B23A98 *, u8);
extern void func_09A6C180_lobby_task(char *);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline void set_state_a(char *p) {
    PMF pm = &C::func_09A6DDD0_lobby_task;

    if (pm) {
        *(PMF *)(p + 0x2C) = pm;
    }
}

static inline void set_state_b(char *p) {
    PMF pm = &C::func_09A6DDD0_lobby_task;

    if (pm) {
        *(PMF *)(p + 0x2C) = pm;
    }
}

extern "C" void func_09A77450_lobby_task(char *arg0) {
    Rec4 *rec;
    UnkObj_A *pl;
    char *npc;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_08882C24(D_08A62D8C, 0, 8, 0x37);
        func_0884D790(D_089CC01C, 8, 1);
        *(u8 *)(arg0 + 0x73) = 0;
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 1:
        if (busy() == 0) {
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 2:
        D_09CFBBF0->unk5 = 4;
        func_08813388(D_089CBBE4, 0);
        func_08813560(D_089CBBE4, 0x5D, 0, 0);
        npc = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1B);
        if (npc == 0) {
            D_09B22D70_lobby_task->unk0 = 0;
            *(s32 *)(arg0 + 0x1C) = 0;
            set_state_a(arg0);
            return;
        }
        func_08865A9C((UnkObj_A *)npc, 0x20000);
        func_09ABD3B8_lobby_task((UnkObj_A *)npc, 0, 0x82);
        ((Vec4 *)&pl->unk200)->x = 10821.0f;
        ((Vec4 *)&pl->unk200)->y = -2.0f;
        ((Vec4 *)&pl->unk200)->z = 10151.0f;
        *(Vec4 *)&pl->unk210 = *(Vec4 *)&pl->unk200;
        pl->unk1F4 = *(u16 *)((char *)pl + 0x320) = 0xF289;
        *(s32 *)((char *)pl + 0x2F4) = 0;
        D_09CFBBF0->unk8 = 0;
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 3:
        func_0884D790(D_089CC01C, 8, 0);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 4:
        if (busy() == 0) {
            *(s32 *)(arg0 + 0x1C) = 100;
        }
        break;
    case 100:
        if (func_08813DD8(D_089CBBE4) != 1) {
            *(s32 *)(arg0 + 0x1C) = 300;
        } else if (D_08A62C6C & 1) {
            *(s32 *)(arg0 + 0x1C) = 300;
        }
        break;
    case 300:
        func_0884D790(D_089CC01C, 8, 1);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 301:
        if (busy() == 0) {
            func_08813DAC(D_089CBBE4);
            func_0884FAC4((char *)D_089CC438, 0x3F);
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 302:
        D_09CFBBF0->unk5 = 0;
        rec = &D_09CE4848[D_09A4F060->unk288];
        func_08882C24(D_08A62D8C, 0, 8, rec->unk2);
        func_0884D790(D_089CC01C, 8, 0);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 303:
        if (busy() == 0) {
            D_09B22D70_lobby_task->unk8 = 0;
            D_09B22D70_lobby_task->unk0 = 0;
            *(s32 *)(arg0 + 0x1C) = 0;
            set_state_b(arg0);
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
