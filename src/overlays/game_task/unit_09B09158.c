/* unit_09B09158: 0x09B09158-0x09B093F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B09158_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B09158_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern s32 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);

static inline u8 is_flag(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B09158_game_task(Unk09AC46B0 *o, s32 *q) {
    s32 done = 0;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk244 = 150.0f;
        o->unk254 = -20.0f;
        o->unk248 = 25.0f;
        o->unk258 = -3.0f;
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
        q[4] = 0;
        q[5] = 0;
        q[6] = 0;
        break;
    case 1:
        if (func_08864348(40.0f, &o->unk80, 0)) {
            switch (o->unk1E8) {
            case 0x10:
            case 0x23:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0xD:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 12);
                break;
            case 0x1E:
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 16);
                break;
            }
        }
        if (func_08864408(22.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            q[0xC] = 0;
            q[0xD] = o->unk1F4;
            q[0xE] = 0;
            done = 1;
            if (o->unk278 & 0xF000000F) {
                *(f32 *)&q[2] = o->unk248;
                *(s32 *)&o->unk248 = 0;
            }
            func_09AC8DE0_game_task((UnkObj_A *)o, q + 0xC);
            if (*(f32 *)&q[2] != 0.0f) {
                o->unk248 = *(f32 *)&q[2];
                *(f32 *)&q[2] = 0.0f;
            }
            if (o->unk248 < 10.0f) {
                o->unk248 = 10.0f;
                *(s32 *)&o->unk258 = 0;
            }
        }
        if (o->unk637 != 0 && o->unk280 == 2) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x100, 0);
        }
        if (done && o->unk204 <= o->unk2CC) {
            o->unk1D5 += 1;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        break;
    case 2:
        if (!is_flag(o)) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
