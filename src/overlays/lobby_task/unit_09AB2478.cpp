/* unit_09AB2478: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2478_lobby_task.
 */
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Save data at +0x6A238. */

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D90 *D_08A62D90;
extern u16 D_089ACA8E;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern s16 func_08831FF8(Unk089CBBEC *, UnkObj_A *, s32, s32, u8, s16);
extern void func_088D8900(UnkObj_A *);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
void func_09AB2478_lobby_task(Unk088CE05C *o);
}

/* Takes the first item of a slot of the stock at the key frame, then goes back to idle. */
void func_09AB2478_lobby_task(Unk088CE05C *o) {
    Unk089CC438_6A238 *s = &D_089CC438->unk4A0.unk69D98;
    s32 i = D_09CFBBF0->unk0;

    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x58A, 0, 0);
        o->unk1D5 += 1;
        o->unk80.unk10[0].unk4 = 2.2f;
        o->unk80.unk10[1].unk4 = 2.2f;
        break;
    case 1:
    default:
        if (func_08864348(&o->unk80, 0, 120.0f)) {
            if (s->unk30[i][0] != 0) {
                func_08831FF8(D_089CBBEC, o, s->unk30[i][0], o->unk64A, 3, 1);
                func_088D8900(o);
                s->unk30[i][0] = s->unk30[i][1];
                s->unk30[i][1] = s->unk30[i][2];
                s->unk30[i][2] = s->unk30[i][3];
                s->unk30[i][3] = 0;
            } else {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8E));
            }
        }
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk80.unk10[0].unk4 = 2.0f;
            o->unk80.unk10[1].unk4 = 2.0f;
            D_09B22D70_lobby_task->unk0 = 0;
            func_09AAF0B0_lobby_task(o, 0, 4, 0);
        }
        break;
    }
}
