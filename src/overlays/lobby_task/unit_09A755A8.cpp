/* unit_09A755A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A755A8_lobby_task.
 */
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C): talk to an npc under its own
 * camera, then sets the next step at +0x2C (pointer to member). C++ for the
 * virtual calls through D_09A4F060 and the pointers to member.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    void func_09A6DDD0_lobby_task();
    void func_09A77DD0_lobby_task();
};
typedef void (C::*PMF)();

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual char *v3C(u8);
    virtual s32 v40();
    virtual char *v44();
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern char *D_089CC01C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern char *D_08A62D8C;
extern s32 D_08A62C6C;
extern Unk09D19760 *D_09D19760;
extern char *D_09CFBBF0;
extern s32 D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23A98_lobby_task;
extern char *func_088DCEBC(s32, s32);
extern void func_0884D790(char *, s16, s32);
extern void func_08882C24(char *, s32, s32, s32);
extern s32 func_08883B54(char *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884748(char *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern void func_08885530(char *, s32);
extern s32 func_088855C4(char *, s32, s32, s32);
extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_088134E8(Unk089CBBE4 *, f32 *, f32 *, f32 *, s32);
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_08823DB0(Unk089CBBEC *);
extern s32 func_08823E18(Unk089CBBEC *, s32);
extern void func_08824B14(Unk089CBBEC *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_09C29E40(char *);
extern void func_09C2C0F8(Unk09D19760 *);
extern void func_09C57BA0(char *, s32);
extern void func_09C94810(char *, char *);
extern void func_09C9A010(char *);
extern void func_09A6C180_lobby_task(char *);
extern void func_09A78508_lobby_task(char *);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AB5018_lobby_task(char *);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09ADBB50_lobby_task(char *, u16);
extern void func_09ADC250_lobby_task(char *);
extern void func_09ADC3C8_lobby_task(char *);
extern char *func_09ADC438_lobby_task(char *, u8);
}

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline u8 busy(void) {
    s32 s = *(s32 *)(D_089CC01C + 0x1C);

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A755A8_lobby_task(char *arg0) {
    f32 fov1;
    f32 fov2;
    char *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    Unk089CC438_6A238 *quest = &D_089CC438->unk4A0.unk69D98;

    if (func_088855C4(D_08A62D8C, 6, 0xC0, 0xB) != 0) {
        func_08884748(D_08A62D8C, 6, 0, 0xC0, 0xB, (Vec *)(pl + 0x200), 2, 0, 0);
    }
    switch (STATE(arg0)) {
    case 0:
        func_08882C24(D_08A62D8C, 0, 8, 0x37);
        func_0884D790(D_089CC01C, 8, 1);
        *(u8 *)(arg0 + 0x73) = 0;
        STATE(arg0)++;
        break;
    case 1:
        if ((u8)busy() == 0) {
            func_09ADC3C8_lobby_task(D_09B23A98_lobby_task);
            STATE(arg0)++;
        }
        break;
    case 2:
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        STATE(arg0)++;
        break;
    case 3: {
        char *r;

        *(u8 *)(D_09CFBBF0 + 0x5) = 2;
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        r = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x17);
        if (r == 0) {
            PMF pm;

            *(s32 *)D_09B22D70_lobby_task = 0;
            STATE(arg0) = 0;
            pm = &C::func_09A6DDD0_lobby_task;
            if (pm) {
                *(PMF *)(arg0 + 0x2C) = pm;
            }
            return;
        }
        func_09ABD3B8_lobby_task((UnkObj_A *)r, 0, 0x80);
        *(s32 *)(D_09CFBBF0 + 0x8) = 0;
        func_09AB5018_lobby_task(pl);
        *(s32 *)(pl + 0x2F4) = 0;
        func_09C2C0F8(D_09D19760);
        STATE(arg0)++;
        break;
    }
    case 4:
        func_0884D790(D_089CC01C, 8, 0);
        STATE(arg0)++;
        break;
    case 5:
        if ((u8)busy() == 0) {
            STATE(arg0) = 0x64;
        }
        break;
    case 0x64:
        *(s32 *)(D_09CFBBF0 + 0x8) = 1;
        STATE(arg0)++;
        break;
    case 0x65:
        if (*(s32 *)(D_09CFBBF0 + 0x8) == 5) {
            func_09C29E40(D_09CFBBF0);
            func_08823DB0(D_089CBBEC);
            STATE(arg0) = 0xC8;
            func_08813DAC(D_089CBBE4);
            {
                Vec eye = { 8088.0f, 206.0f, 9146.0f, 0.0f };
                Vec at = { 8296.0f, 266.0f, 10386.0f, 0.0f };

                fov1 = 0.6632251f;
                func_088134E8(D_089CBBE4, &eye.x, &at.x, &fov1, 1);
            }
        } else if (*(s32 *)(D_09CFBBF0 + 0x8) == 2 || *(s32 *)(D_09CFBBF0 + 0x8) == 3) {
            if (D_08A62C6C & 1) {
                func_09A78508_lobby_task(arg0);
                func_0884D790(D_089CC01C, 8, 1);
                STATE(arg0) = 0x96;
            }
        }
        break;
    case 0x96:
        if ((u8)busy() == 0) {
            *(s32 *)(D_09CFBBF0 + 0x8) = 4;
            func_08885530(D_08A62D8C, 0);
            STATE(arg0)++;
            func_08813DAC(D_089CBBE4);
            {
                Vec eye = { 8088.0f, 206.0f, 9146.0f, 0.0f };
                Vec at = { 8296.0f, 266.0f, 10386.0f, 0.0f };

                fov2 = 0.6632251f;
                func_088134E8(D_089CBBE4, &eye.x, &at.x, &fov2, 1);
            }
        }
        break;
    case 0x97:
        func_0884D790(D_089CC01C, 8, 0);
        STATE(arg0)++;
        break;
    case 0x98:
        if ((u8)busy() == 0) {
            func_09C29E40(D_09CFBBF0);
            func_08823DB0(D_089CBBEC);
            STATE(arg0) = 0xC8;
            func_08883B54(D_08A62D8C, 6, 0x65, 0, 0xC0, 0xB, (Vec *)(pl + 0x200), 2, 0, 0, 0);
        }
        break;
    case 0xC8:
        if ((u8)func_08823E18(D_089CBBEC, 0) == 0) {
            STATE(arg0) = 0x12C;
        } else {
            func_08824B14(D_089CBBEC, 1);
        }
        break;
    case 0x12C:
        func_0884D790(D_089CC01C, 8, 1);
        STATE(arg0)++;
        break;
    case 0x12D:
        if ((u8)busy() == 0) {
            VObj *list;
            s32 i;
            s32 n;

            func_08813388(D_089CBBE4, 1);
            func_09AAF0B0_lobby_task((UnkObj_A *)pl, 0, 0, 0);
            *(s32 *)(pl + 0x410) |= 1;
            func_09ADC3C8_lobby_task(D_09B23A98_lobby_task);
            func_0884FAC4((char *)D_089CC438, 0x41);
            list = (VObj *)D_09A4F060->unk0;
            n = D_089CC438->unk4A0.unk69D98.unk1;
            for (i = 0; i < list->v40() && i < n + 1; i++) {
                func_09C94810(list->v44() + i * 0x20, list->v3C(i));
            }
            func_09C9A010(pl);
            func_09C57BA0(pl, 1);
            if (quest->unk6 & 8) {
                Vec pos = { 10710.0f, 310.0f, 10576.0f, 0.0f };

                func_08883B54(D_08A62D8C, 6, 0x6D, 0, 0x80, 0, &pos, 6, 0, 0, 0);
            }
            STATE(arg0) = 0;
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
