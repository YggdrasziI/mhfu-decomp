/* unit_09A72DA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72DA0_lobby_task.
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

/* Scene state machine step (state at +0x1C): puts the player back in the hall, then sets the next step at +0x2C. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6DDD0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFB898 *D_09CFB898;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern void func_08813DAC(Unk089CBBE4 *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern void func_08882BB8(Unk08A62D8C *, s32, s32);
extern void func_08882D9C(Unk08A62D8C *, u32, s32, s32, s32);
extern void func_08882F04(Unk08A62D8C *, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern s32 func_08882F64(Unk08A62D8C *, s32);
extern void func_088C6B84(Unk09A4F060 *);
extern void func_088C6D2C(Unk09A4F060 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C1AEC0(Unk09CFB898 *);
extern void func_09C1B8A0(Unk09CFB898 *);
extern s32 func_09C1BFA0(Unk09CFB898 *);
extern void func_09C1C0F0(Unk09CFB898 *, s32);
extern void func_09C1C1C0(Unk09CFB898 *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ADBB50_lobby_task(Unk09B23A98 *, u16);
extern void func_09ADC250_lobby_task(Unk09B23A98 *);
extern void func_09ADC908_lobby_task(Unk09B23A98 *);
}

#pragma optimize_for_size off

#define STATE(p) (p->unk1C)

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A72DA0_lobby_task(Unk09A0FDC4 *arg0) {
    switch (STATE(arg0)) {
    case 0:
        func_09C1B8A0(D_09CFB898);
        func_08882D9C(D_08A62D8C, 1, 0x19F2, func_08880884(D_08A62D8C, 0x7F, D_089CC438->unk6ADDA), 0);
        STATE(arg0) += 1;
        break;
    case 1:
        if ((u8)func_08882F64(D_08A62D8C, 1) == 0) {
            func_08882F58(D_08A62D8C, 1);
            func_0884D790(D_089CC01C, 8, 1);
            STATE(arg0) += 1;
        }
        break;
    case 2:
        if (busy() == 0) {
            Unk088CE05C *o;

            func_08882F04(D_08A62D8C, 0, 0);
            func_08882BB8(D_08A62D8C, 0, 8);
            o = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            func_09AAF0B0_lobby_task(o, 0, 0, 0);
            o->unk200.x = 5035.0f;
            o->unk200.y = 0.0f;
            o->unk200.z = 5150.0f;
            o->unk200.w = 0.0f;
            *(s32 *)((char *)o + 0x554) = 0;
            o->unk1F4 = *(u16 *)((char *)o + 0x320) = 0;
            func_09C1C0F0(D_09CFB898, 0);
            func_09ADC250_lobby_task(D_09B23A98_lobby_task);
            func_09C1AEC0(D_09CFB898);
            func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
            func_08813DAC(D_089CBBE4);
            func_0884D790(D_089CC01C, 8, 0);
            STATE(arg0) += 1;
        }
        break;
    case 3:
        if (busy() == 0) {
            *(s32 *)D_09B22D70_lobby_task = 0;
            func_09C1C1C0(D_09CFB898);
            arg0->unk73 = 0;
            func_088C6B84(D_09A4F060);
            func_088C6D2C(D_09A4F060);
            if (func_09C1BFA0(D_09CFB898) >= 3) {
                func_09ADC908_lobby_task(D_09B23A98_lobby_task);
            }
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A6DDD0_lobby_task;

                if (pm) {
                    *(PMF *)arg0->unk2C = pm;
                }
            }
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
