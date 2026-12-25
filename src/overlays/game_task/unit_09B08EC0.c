/* unit_09B08EC0: 0x09B08EC0-0x09B09158, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08EC0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B08EC0_game_task (game_task.ovl, ULES01213): three-state step on
 * the byte at 0x1D5.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);

void func_09B08EC0_game_task(Unk09AC46B0 *o, char *w) {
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
        *(s32 *)(w + 0x0) = 0;
        *(s32 *)(w + 0x4) = 0;
        *(s32 *)(w + 0x8) = 0;
        *(s32 *)(w + 0x10) = 0;
        *(s32 *)(w + 0x14) = 0;
        *(s32 *)(w + 0x18) = 0;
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
            *(s32 *)(w + 0x30) = 0;
            *(s32 *)(w + 0x34) = o->unk1F4;
            *(s32 *)(w + 0x38) = 0;
            flag = 1;
            if (o->unk278 & 0xF000000F) {
                *(f32 *)(w + 0x8) = o->unk248;
                o->unk248 = 0.0f;
            }
            func_09AC8DE0_game_task((UnkObj_A *)o, w + 0x30);
            if (*(f32 *)(w + 0x8) != 0.0f) {
                o->unk248 = *(f32 *)(w + 0x8);
                *(f32 *)(w + 0x8) = 0.0f;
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
