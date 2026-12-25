/* unit_09B08EC0: 0x09B08EC0-0x09B09158, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08EC0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B08EC0_game_task (game_task.ovl, ULES01213): three-state step on
 * the byte at 0x1D5.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B08EC0_game_task(Unk089BC65C *o, Unk089BC65C_790 *w);
}

void func_09B08EC0_game_task(Unk089BC65C *o, Unk089BC65C_790 *w) {
    s32 flag = 0;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk244 = 75.0f;
        o->unk254 = -10.0f;
        o->unk248 = 100.0f;
        o->unk258 = -0.75f;
        w->unk0 = 0;
        w->unk4 = 0;
        w->unk8 = 0;
        w->unk10 = 0;
        w->unk14 = 0;
        w->unk18 = 0;
        break;
    case 1:
        if (func_08864348(40.0f, &o->unk80, 0)) {
            switch (o->unk1E8) {
            case 0x10:
            case 0x23:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0xD:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 0xC);
                break;
            case 0x1E:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 0xF);
                break;
            }
        }
        if (func_08864408(22.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            w->unk30 = 0;
            w->unk34 = o->unk1F4;
            w->unk38 = 0;
            flag = 1;
            if (o->unk278 & 0xF000000F) {
                w->unk8 = o->unk248;
                o->unk248 = 0.0f;
            }
            func_09AC8DE0_game_task((UnkObj_A *)o, (char *)&w->unk30);
            if (w->unk8 != 0.0f) {
                o->unk248 = w->unk8;
                w->unk8 = 0.0f;
            }
            if (o->unk248 < 10.0f) {
                o->unk248 = 10.0f;
                *(s32 *)&o->unk258 = 0;
            }
        }
        if (o->unk637 != 0 && o->unk280 == 2) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x100, 0);
        }
        if (flag != 0 && o->unk204 <= o->unk2CC) {
            o->unk1D5 = o->unk1D5 + 1;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
