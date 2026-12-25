/* unit_09A76AB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A76AB8_lobby_task.
 * Owns 0x09B03A00-0x09B03A3C: pointer to member {0, -1, func_09A6DDD0_lobby_task},
 * two initialised vectors (0x09B03A10, 0x09B03A20), pointer to member
 * {0, -1, func_09A77DD0_lobby_task} (0x09B03A30).
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_nodes.h"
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
    void func_09A77DD0_lobby_task();
};
typedef void (C::*PMF)();

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC01C *D_089CC01C;
extern Unk09D19760 *D_09D19760;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884FAC4(char *, s32);
extern void func_08823DB0(Unk089CBBEC *);
extern s32 func_08823E18(Unk089CBBEC *, s32);
extern void func_08824B14(Unk089CBBEC *, s32);
extern void func_088134E8(Unk089CBBE4 *, f32 *, f32 *, f32 *, s32);
extern void func_08813558(Unk089CBBE4 *, s32);
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_09C2A5E0(Unk09CFBBF0 *);
extern void func_09C2C0F8(Unk09D19760 *);
extern void func_09C57BA0(char *, s32);
extern void func_09C9A010(char *);
extern void func_09ADC3C8_lobby_task(Unk09B23A98 *);
extern void func_09ADC250_lobby_task(Unk09B23A98 *);
extern void func_09ADBB50_lobby_task(Unk09B23A98 *, u16);
extern char *func_09ADC438_lobby_task(Unk09B23A98 *, u8);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09AB5078_lobby_task(char *);
extern void func_09A78508_lobby_task(char *);
extern void func_09A6C180_lobby_task(char *);

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;
    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void func_09A76AB8_lobby_task(char *arg0) {
    char *o;
    char *q;
    f32 sp4C;

    o = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_08882C24(D_08A62D8C, 0, 8, 0x37);
        func_0884D790(D_089CC01C, 8, 1);
        *(u8 *)(arg0 + 0x73) = 0;
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 1:
        if ((u8)busy() == 0) {
            func_09ADC3C8_lobby_task(D_09B23A98_lobby_task);
            *(s32 *)(arg0 + 0x1C) += 1;
        }
        break;
    case 2:
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 3: {
        D_09CFBBF0->unk5 = 5;
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        q = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1A);
        if (q == 0) {
            *(s32 *)D_09B22D70_lobby_task = 0;
            *(s32 *)(arg0 + 0x1C) = 0;
            {
                PMF pm = &C::func_09A6DDD0_lobby_task;
                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
            return;
        }
        func_09ABD3B8_lobby_task((UnkObj_A *)q, 0, 0x81);
        *(f32 *)(o + 0x200) = 15175.0f;
        *(f32 *)(o + 0x204) = -17.0f;
        *(f32 *)(o + 0x208) = 2214.0f;
        *(Vec *)(o + 0x210) = *(Vec *)(o + 0x200);
        *(s32 *)(o + 0x1F4) = *(u16 *)(o + 0x320) = 0x471C;
        *(s32 *)(o + 0x2F4) = 0;
        D_09CFBBF0->unk8 = 0;
        Vec sp20 = {15330.0f, -10.0f, 2568.0f, 0.0f};
        Vec sp10 = {15101.0f, 260.0f, 2039.0f, 0.0f};
        sp4C = 0.95993108f;
        func_088134E8(D_089CBBE4, (f32 *)&sp20, (f32 *)&sp10, &sp4C, 0);
        func_09AB5078_lobby_task(o);
        *(s32 *)(o + 0x2F4) = 0;
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    }
    case 4:
        func_0884D790(D_089CC01C, 8, 0);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 5:
        if ((u8)busy() == 0) {
            *(s32 *)(arg0 + 0x1C) = 0x64;
        }
        break;
    case 0x64:
        if (D_09CFBBF0->unk8 == 3) {
            func_09C2A5E0(D_09CFBBF0);
            func_08823DB0(D_089CBBEC);
            func_08813DAC(D_089CBBE4);
            *(s32 *)(arg0 + 0x1C) = 0xC8;
        } else if (D_08A62C6C & 1) {
            func_09A78508_lobby_task(arg0);
            func_08882B58(D_08A62D8C, 1, 8);
            func_0884D790(D_089CC01C, 8, 1);
            *(s32 *)(arg0 + 0x1C) = 0x96;
        }
        break;
    case 0x96:
        if ((u8)busy() == 0) {
            D_09CFBBF0->unk8 = 2;
            func_08882F58(D_08A62D8C, 1);
            func_08885530(D_08A62D8C, 0);
            func_09C2C0F8(D_09D19760);
            *(s32 *)(arg0 + 0x1C) += 1;
            func_08813DAC(D_089CBBE4);
        }
        break;
    case 0x97:
        func_09C9A010(o);
        func_09C57BA0(o, 1);
        func_0884D790(D_089CC01C, 8, 0);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 0x98:
        if ((u8)busy() == 0) {
            func_09C2A5E0(D_09CFBBF0);
            func_08823DB0(D_089CBBEC);
            *(s32 *)(arg0 + 0x1C) = 0xC8;
        }
        break;
    case 0xC8:
        if ((u8)func_08823E18(D_089CBBEC, 0) == 0) {
            *(s32 *)(arg0 + 0x1C) = 0x12C;
        } else {
            func_08824B14(D_089CBBEC, 1);
        }
        break;
    case 0x12C:
        func_0884D790(D_089CC01C, 8, 1);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 0x12D:
        if ((u8)busy() == 0) {
            func_08813558(D_089CBBE4, 1);
            func_09ADC3C8_lobby_task(D_09B23A98_lobby_task);
            func_0884FAC4((char *)D_089CC438, 0x3D);
            *(s32 *)(arg0 + 0x1C) = 0;
            {
                PMF pm = &C::func_09A77DD0_lobby_task;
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
