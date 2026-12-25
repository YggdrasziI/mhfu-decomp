/* unit_09A77168: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77168_lobby_task.
 * Owns the pointer to member at 0x09B03A40 ({0, -1, func_09A6DDD0_lobby_task}).
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct C {
    void func_09A6DDD0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC01C *D_089CC01C;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C2A828(Unk09CFBBF0 *);
extern void func_08823DB0(Unk089CBBEC *);
extern s32 func_08823E18(Unk089CBBEC *, s32);
extern void func_08824B14(Unk089CBBEC *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern char *func_09ADC438_lobby_task(Unk09B23A98 *, u8);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_09A6C180_lobby_task(char *);

typedef struct { f32 x, y, z, w; } Vec;

static inline s32 busy(void) {
    s32 s = D_089CC01C->unk1C;
    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void func_09A77168_lobby_task(char *arg0) {
    UnkObj_A *o;

    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        if (D_089CC438->unk4A0.unk69EC0.unk2 < 3 || D_09CFBBF0->unk4 == 0) {
            func_09C2A828(D_09CFBBF0);
            func_08823DB0(D_089CBBEC);
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 1:
        if ((u8)func_08823E18(D_089CBBEC, 0) == 0) {
            func_0884D790(D_089CC01C, 8, 1);
            *(s32 *)(arg0 + 0x1C) += 1;
        } else {
            func_08824B14(D_089CBBEC, 1);
        }
        break;
    case 2:
        if ((u8)busy() == 0) {
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 3:
        o = (UnkObj_A *)func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1B);
        if (o != 0) {
            o->unk200 = 10792.0f;
            o->unk204 = -8.0f;
            o->unk208 = 10266.0f;
            *(Vec *)&o->unk210 = *(Vec *)&o->unk200;
            o->unk1F4 = 0x9556;
            o->unk2CC = o->unk204;
            func_08865A9C(o, 0x20000);
            func_09ABD3B8_lobby_task(o, 0, 0x75);
        }
        D_089CC438->unk4A0.unk69EC0.unk2 = 0;
        D_089CC438->unk4A0.unk69EC0.unk22 = 0;
        func_08813388(D_089CBBE4, 0);
        func_0884D790(D_089CC01C, 8, 0);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 4:
        if ((u8)busy() == 0) {
            D_09B22D70_lobby_task->unk8 = 0;
            *(s32 *)D_09B22D70_lobby_task = 0;
            *(s32 *)(arg0 + 0x1C) = 0;
            {
                PMF pm = &C::func_09A6DDD0_lobby_task;
                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}

}
