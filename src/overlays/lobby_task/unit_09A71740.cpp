/* unit_09A71740: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A71740_lobby_task.
 * Owns the pointer to member at 0x09B036F0 ({0, -1, func_09A71A10_lobby_task}).
 * Owns the pointer to member at 0x09B03700 ({0, -1, func_09A6DDD0_lobby_task}).
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Asks for a service with a price: refuses when the money is missing, else fades to the next step. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6DDD0_lobby_task();
    void func_09A71A10_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFB898 *D_09CFB898;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04F42_lobby_task;
extern u16 D_09B04F44_lobby_task;

extern void func_08813558(Unk089CBBE4 *, s32);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882F04(Unk08A62D8C *, s32, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A6C180_lobby_task(char *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AB20D8_lobby_task(char *, s32);
extern u8 func_09C1BF98(Unk09CFB898 *);
extern s32 func_09C1BFA0(Unk09CFB898 *);
extern s32 func_09C1BFE8(Unk09CFB898 *, s32);
}

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline s32 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A71740_lobby_task(char *arg0) {
    switch (STATE(arg0)) {
    case 0:
        if (func_09C1BF98(D_09CFB898) == 0) {
            *(u8 *)(arg0 + 0x73) = 0;
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 1: {
        s32 item = func_09C1BFA0(D_09CFB898);

        if (item == 0) {
            func_088307BC(D_089CBBEC, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F44_lobby_task));
            STATE(arg0) = 10;
        } else {
            s32 price = func_09C1BFE8(D_09CFB898, item);

            if (D_089CC438->unk4A0.unk69250 < price) {
                func_088307BC(D_089CBBEC, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F42_lobby_task));
                STATE(arg0) = 10;
            } else {
                STATE(arg0) = STATE(arg0) + 1;
            }
        }
        break;
    }
    case 2:
        func_0884D790(D_089CC01C, 8, 1);
        func_08882B58(D_08A62D8C, 0, 8);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 3:
        if ((u8)busy() == 0) {
            func_08882F04(D_08A62D8C, 0, 1);
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A71A10_lobby_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
        }
        break;
    case 10: {
        UnkObj_A *o = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

        func_08813558(D_089CBBE4, 0);
        func_09AB20D8_lobby_task((char *)o, 1);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    }
    case 11:
        if (func_09C1BF98(D_09CFB898) == 0) {
            *(s32 *)D_09B22D70_lobby_task = 0;
            STATE(arg0) = 0;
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
