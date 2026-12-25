/* unit_09A71A10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A71A10_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C), ends by setting the next step at +0x2C. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A71E90_lobby_task();
    void func_09A72690_lobby_task();
    void func_09A72DA0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFB898 *D_09CFB898;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern void func_08813558(Unk089CBBE4 *, s32);
extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884D7C8(Unk089CC01C *, s16, s32);
extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882D9C(Unk08A62D8C *, u32, s32, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_09C1C020(Unk09CFB898 *);
extern void func_09C1C030(Unk09CFB898 *);
extern u8 func_09C1C058(Unk09CFB898 *);
extern void func_09C1C088(Unk09CFB898 *, s32);
extern void func_09C1C0F0(Unk09CFB898 *, s32);
extern void func_09C1CAF0(Unk09CFB898 *);
extern s32 func_09C1CB38(Unk09CFB898 *);
extern void func_09C1DBA0(Unk09CFB898 *);
extern void func_09C1E2F0(Unk09CFB898 *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
extern u8 func_09A78500_lobby_task(Unk09A0FDC4 *);
extern void func_09A78508_lobby_task(Unk09A0FDC4 *);
extern void func_09ADBB50_lobby_task(Unk09B23A98 *, u16);
extern void func_09ADC250_lobby_task(Unk09B23A98 *);
}

#define STATE(p) (p->unk1C)

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A71A10_lobby_task(Unk09A0FDC4 *arg0) {
    s32 r;

    switch (STATE(arg0)) {
    case 0:
        func_08885530(D_08A62D8C, 0);
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        func_09C1C0F0(D_09CFB898, 1);
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        func_09C1C030(D_09CFB898);
        func_09C1C088(D_09CFB898, 0x96);
        func_08882D9C(D_08A62D8C, 1, 0x19ED, func_08880884(D_08A62D8C, 0x7F, D_089CC438->unk6ADDA), 0);
        func_0884D790(D_089CC01C, 8, 0);
        STATE(arg0) += 1;
        break;
    case 1:
        if (busy() == 0) {
            func_09C1CAF0(D_09CFB898);
            STATE(arg0) += 1;
        }
        break;
    case 2:
        r = func_09C1CB38(D_09CFB898);
        if (r == 1) {
            func_08813558(D_089CBBE4, 0);
            func_08813560(D_089CBBE4, 0x5C, 0, 0);
            func_09C1E2F0(D_09CFB898);
            func_09C1C020(D_09CFB898);
            func_09C1DBA0(D_09CFB898);
            STATE(arg0) += 1;
        } else if (r == -1) {
            STATE(arg0) = 0xA;
        }
        break;
    case 3:
        if (D_08A62C6C & 1) {
            func_09A78508_lobby_task(arg0);
        }
        if (func_09C1C058(D_09CFB898) == 1 || func_09A78500_lobby_task(arg0) == 1) {
            func_0884D7C8(D_089CC01C, 4, 1);
            func_08882B58(D_08A62D8C, 1, 4);
            STATE(arg0) += 1;
        }
        break;
    case 4:
        if (D_08A62C6C & 1) {
            func_09A78508_lobby_task(arg0);
        }
        if (busy() == 0) {
            func_08882F58(D_08A62D8C, 1);
            STATE(arg0) = 0;
            if (func_09A78500_lobby_task(arg0) == 0) {
                {
                    PMF pm = &C::func_09A71E90_lobby_task;

                    if (pm) {
                        *(PMF *)arg0->unk2C = pm;
                    }
                }
            } else {
                {
                    PMF pm = &C::func_09A72690_lobby_task;

                    if (pm) {
                        *(PMF *)arg0->unk2C = pm;
                    }
                }
            }
        }
        break;
    case 0xA:
        func_0884D790(D_089CC01C, 8, 1);
        func_08882B58(D_08A62D8C, 1, 8);
        STATE(arg0) += 1;
        break;
    case 0xB:
        if (busy() == 0) {
            func_08882F58(D_08A62D8C, 1);
            func_08813558(D_089CBBE4, 0);
            STATE(arg0) = 2;
            {
                PMF pm = &C::func_09A72DA0_lobby_task;

                if (pm) {
                    *(PMF *)arg0->unk2C = pm;
                }
            }
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
