/* unit_09B397D0: 0x09B397D0-0x09B39A78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B397D0_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#pragma optimize_for_size off

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CBBE4 *D_089CBBE4;

extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_09B44A38_game_task(Unk09AC46B0 *);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B63C58_game_task(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09B65030_game_task(Unk09C18FD0 *, Unk09AC46B0 *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C7F420(Vec *, u16, s32, s32, f32);

void func_09B397D0_game_task(Unk09AC46B0 *p, u8 mode) {
    Vec v;

    if (func_09B31D38_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk1D6 = 0;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2B, 0, 0);
        if (mode == 0) {
            p->unk414 = 3;
        } else {
            p->unk414 = 1;
        }
        break;
    case 1:
        if (func_08864348(16.0f, &p->unk80, 0) != 0) {
            if (p->unk1D6 == 0) {
                (p->unk1D6)++;
                if ((u8)func_09B44A38_game_task(p) == 1) {
                    func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x31);
                } else {
                    func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x24);
                }
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--p->unk414 <= 0) {
                (p->unk1D5)++;
                p->unk1D6 = 0;
                func_09AC5228_game_task((UnkObj_A *)p, 0x2C, 0, 0);
            }
        }
        break;
    case 2:
        if (func_08864348(26.0f, &p->unk80, 0) != 0) {
            if (p->unk1D6 == 0) {
                (p->unk1D6)++;
                func_08865F24((UnkObj_A *)p, &v, 0xD);
                v.y = p->unk2CC;
                if ((u8)func_09B44A38_game_task(p) == 1) {
                    func_09B63C58_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, &v, 0x14);
                } else {
                    func_09B63C58_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, &v, 0xF);
                }
                func_08812F90(D_089CBBE4, 5, (UnkObj_A *)p);
                func_09B65030_game_task(D_09C18FD0_game_task, p);
                if (func_08865BAC((UnkObj_A *)p) != 0) {
                    func_09C7F420(&v, *(u16 *)&p->unk1F4, 10, 0, 0.4f * p->unk220);
                }
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
