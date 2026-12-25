/* unit_09A72690: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72690_lobby_task.
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Scene step: prepares the result scene and picks the next step (+0x2C) from func_09C1D620. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A728E8_lobby_task();
    void func_09A72A80_lobby_task();
    void func_09A72BD8_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFB898 *D_09CFB898;

extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_0884D7C8(Unk089CC01C *, s16, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C1C020(Unk09CFB898 *);
extern void func_09C1C088(Unk09CFB898 *, s32);
extern void func_09C1C0F0(Unk09CFB898 *, s32);
extern s32 func_09C1D620(Unk09CFB898 *);
extern void func_09C1DDD0(Unk09CFB898 *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
extern u8 func_09A78500_lobby_task(Unk09A0FDC4 *);
}

#define STATE(p) (p->unk1C)

extern "C" void func_09A72690_lobby_task(Unk09A0FDC4 *arg0) {
    s32 i;
    s32 r;

    if (func_09A78500_lobby_task(arg0) == 1) {
        func_0884D7C8(D_089CC01C, 4, 0);
        func_09C1C0F0(D_09CFB898, 3);
        func_09C1C088(D_09CFB898, 0x99);
    }
    func_08885494(D_08A62D8C, 3, 0xA, -1, 0);
    for (i = 0; i < 5; i++) {
        func_08885494(D_08A62D8C, 3, i | 0x40, -1, 0);
    }
    func_09C1DDD0(D_09CFB898);
    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    func_08813DAC(D_089CBBE4);
    func_09C1C020(D_09CFB898);
    STATE(arg0) = 0;
    r = func_09C1D620(D_09CFB898);
    if (r == 0) {
        func_08813560(D_089CBBE4, 0x5A, 0, 0);
        {
            PMF pm = &C::func_09A728E8_lobby_task;

            if (pm) {
                *(PMF *)&arg0->unk2C[0] = pm;
            }
        }
    } else if (r == 1) {
        func_08813560(D_089CBBE4, 0x5A, 0, 0);
        {
            PMF pm = &C::func_09A72A80_lobby_task;

            if (pm) {
                *(PMF *)&arg0->unk2C[0] = pm;
            }
        }
    } else {
        func_08813560(D_089CBBE4, 0x5B, 0, 0);
        {
            PMF pm = &C::func_09A72BD8_lobby_task;

            if (pm) {
                *(PMF *)&arg0->unk2C[0] = pm;
            }
        }
    }
    func_09A6C180_lobby_task(arg0);
}
