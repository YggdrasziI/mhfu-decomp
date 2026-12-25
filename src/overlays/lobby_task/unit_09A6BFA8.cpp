/* unit_09A6BFA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BFA8_lobby_task.
 * Owns the pointers to member at 0x09B03360 ({0, -1, func_09A6C668_lobby_task})
 * and 0x09B03370 ({0, -1, func_09A6C148_lobby_task}).
 */
#include "unk_task.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_draw.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct C {
    void func_09A6C668_lobby_task();
    void func_09A6C148_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk08A62D90 *D_08A62D90;
extern Unk09CFB898 *D_09CFB898;
extern Unk09B23690 *D_09B23690_lobby_task;
extern Unk089CC438 *D_089CC438;

extern void func_088832B4(Unk08A62D8C *, s32, s32);
extern void func_08812A08(Unk089CBBE4 *);
extern void func_0884B284(Unk089CBFFC *);
extern void func_09A79938_lobby_task(Unk09B22D70 *);
extern void func_09C2B270(Unk09CFBC28 *);
extern void func_08885E00(Unk08A62D90 *);
extern void func_09C1AD18(Unk09CFB898 *);
extern void func_09A7C898_lobby_task(Unk09B23690 *);
extern void func_08852A50(Unk089CC438 *);
extern void func_08852A60(Unk089CC438 *);
extern u8 func_09A794C8_lobby_task(Unk09A0FDC4 *);
extern s32 func_0884FB38(Unk089CC438 *, s32);

void func_09A6BFA8_lobby_task(Unk09A0FDC4 *arg0) {
    PMF pm;
    PMF pm2;

    func_088832B4(D_08A62D8C, 0, 0);
    func_08812A08(D_089CBBE4);
    func_0884B284(D_089CBFFC);
    func_09A79938_lobby_task(D_09B22D70_lobby_task);
    D_09B22D70_lobby_task->unk24 = -1;
    func_09C2B270(D_09CFBC28);
    func_08885E00(D_08A62D90);
    func_09C1AD18(D_09CFB898);
    func_09A7C898_lobby_task(D_09B23690_lobby_task);
    func_08852A50(D_089CC438);
    func_08852A60(D_089CC438);
    D_089CC438->unk28 = 0;
    D_089CC438->unk47C = 0;
    if (func_09A794C8_lobby_task(arg0) == 1) {
        if (func_0884FB38(D_089CC438, 0x63) == 0) {
            arg0->unk74 = 1;
        } else {
            arg0->unk74 = 3;
        }
    } else {
        arg0->unk74 = 0;
    }
    pm = &C::func_09A6C668_lobby_task;
    if (pm) {
        *(PMF *)&arg0->unk2C[0] = pm;
    }
    pm2 = &C::func_09A6C148_lobby_task;
    if (pm2) {
        *(PMF *)&arg0->unk0.unk4[0] = pm2;
    }
}

}
