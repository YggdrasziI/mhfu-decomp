/* unit_09A71E90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A71E90_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C, timer at +0x28), ends by setting the next step at +0x2C. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A723C8_lobby_task();
    void func_09A72690_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFB898 *D_09CFB898;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern void func_08813560(Unk089CBBE4 *, s8, UnkObj_A *, s8);
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_0884D7C8(Unk089CC01C *, s16, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882D9C(Unk08A62D8C *, u32, s32, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern s32 func_08882F64(Unk08A62D8C *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C1C088(Unk09CFB898 *, s32);
extern void func_09C1C0F0(Unk09CFB898 *, s32);
extern void func_09C1C168(Unk09CFB898 *, s32);
extern u8 func_09C1DD40(Unk09CFB898 *, s32);
extern u8 func_09C1DD50(Unk09CFB898 *);
extern u8 func_09C1E2C0(Unk09CFB898 *, s32);
extern void func_09A6C180_lobby_task(char *);
extern u8 func_09A78500_lobby_task(char *);
extern void func_09A78508_lobby_task(char *);
extern void func_09AB20D8_lobby_task(char *, s32);
extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);
}

#pragma optimize_for_size off

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A71E90_lobby_task(char *arg0) {
    if (D_08A62C6C & 1) {
        func_09A78508_lobby_task(arg0);
    }
    switch (STATE(arg0)) {
    case 0:
        func_09C1C0F0(D_09CFB898, 2);
        func_09C1C088(D_09CFB898, 0x97);
        func_09AB20D8_lobby_task((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 2);
        func_08813DAC(D_089CBBE4);
        if (D_089CC438->unk4A0.unk69254.unk8[4].unk0 == 3) {
            func_08813560(D_089CBBE4, 0x53, 0, 0);
        } else {
            func_08813560(D_089CBBE4, 0x52, 0, 0);
        }
        func_0884D7C8(D_089CC01C, 4, 0);
        STATE(arg0) += 1;
        break;
    case 1:
        if (busy() == 0) {
            s32 v;

            *(s32 *)(arg0 + 0x28) = 0;
            v = func_08880884(D_08A62D8C, 0x7F, D_089CC438->unk6ADDA);
            func_08882D9C(D_08A62D8C, 1, (u16)(func_09C1DD50(D_09CFB898) == 0 ? 0x19EE : 0x19F4), v, 0);
            STATE(arg0) += 1;
        }
        break;
    case 2: {
        s32 t = *(s32 *)(arg0 + 0x28) + 1;

        *(s32 *)(arg0 + 0x28) = t;
        if (t == 0xC6) {
            func_08883988(D_08A62D8C, 3, 0x45, 0, 0, 0, 0, 0, 0);
        } else if (t >= 0x50 && (t - 0x50) % 7 == 0) {
            s32 n = (t - 0x50) / 7;

            if (n < 5 && func_09C1E2C0(D_09CFB898, n) == 1 && func_09C1DD40(D_09CFB898, n) == 1) {
                char *p = func_09ADC408_lobby_task(D_09B23A98_lobby_task, n);

                if (p != 0) {
                    s32 k;

                    func_08883988(D_08A62D8C, 7, n + 0x74, 0, func_08866284((UnkObj_A *)p), 1, 0, 0, 0);
                    k = (func_088900C4(D_08A631A0, 1) & 1) * 3 + 0x32;
                    func_08883B54(D_08A62D8C, 7, k, 0, func_08866284((UnkObj_A *)p), 0, p + 0x200, 2, 0, 0, 0);
                    func_09C1C168(D_09CFB898, n);
                }
            }
        }
        if ((u8)func_08882F64(D_08A62D8C, 1) == 0) {
            func_08882F58(D_08A62D8C, 1);
            func_0884D7C8(D_089CC01C, 4, 1);
            STATE(arg0) += 1;
        } else if (func_09A78500_lobby_task(arg0) == 1) {
            func_08882B58(D_08A62D8C, 1, 4);
            func_0884D7C8(D_089CC01C, 4, 1);
            STATE(arg0) += 1;
        }
        break;
    }
    case 3:
        if (busy() == 0) {
            func_08882F58(D_08A62D8C, 1);
            STATE(arg0) = 0;
            if (func_09A78500_lobby_task(arg0) == 0) {
                {
                    PMF pm = &C::func_09A723C8_lobby_task;

                    if (pm) {
                        *(PMF *)(arg0 + 0x2C) = pm;
                    }
                }
            } else {
                {
                    PMF pm = &C::func_09A72690_lobby_task;

                    if (pm) {
                        *(PMF *)(arg0 + 0x2C) = pm;
                    }
                }
            }
        } else if ((u8)func_08882F64(D_08A62D8C, 1) == 0) {
            func_08882F58(D_08A62D8C, 1);
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
