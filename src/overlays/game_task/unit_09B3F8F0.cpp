/* unit_09B3F8F0: 0x09B3F8F0-0x09B3FAE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F8F0_game_task.
 * C++ for the virtual call at vtable +0x88.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_kinds.h"

/* func_09B3F8F0_game_task (game_task.ovl, ULES01213) */
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_08865E40(Unk09AC46B0 *o);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);

void func_09B3F8F0_game_task(Unk09AC46B0 *p) {
    Unk09AC46B0 *b = p;
    Unk089BCC44_790 *q = &((Unk089BCC44 *)b)->unk790;

    switch (b->unk1D5) {
    case 0:
        b->unk1D5++;
        b->unk280 = 2;
        b->unk5F7 = 0;
        b->unk523 = 1;
        func_09AC8EE0_game_task(p, 0x12, 0, 0);
        func_08865E40(p);
        b->unk240.y = -30.0f;
        b->unk240.z = 0.0f;
        b->unk250.y = -4.7f;
        q->unk10 = b->unk1F0;
        q->unk14 = b->unk1F4;
        q->unk18 = 0;
        break;
    case 1:
        func_09AC8DE0_game_task(p, &q->unk10);
        if (b->unk200.y <= b->unk2CC) {
            b->unk200.y = b->unk2CC;
            b->unk1D5++;
            b->unk280 = 0;
            func_08812F90(D_089CBBE4, 5, p);
            switch (b->unk1E8) {
            case 0x33:
            case 0x54:
            case 0x3D:
            case 0x35:
            case 0x59:
            default:
                func_09AC5228_game_task(p, 0x14, 0, 0);
                break;
            case 0x34:
            case 0x55:
            case 0x3E:
                func_09AC5228_game_task(p, 0x14, 8, 0);
                break;
            }
        }
        break;
    case 2:
        if ((s32)((b->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            b->unk1D5++;
            p->vfunc_88(2, 0x13, 1);
        }
        break;
    case 3:
        if (b->unk6DB != 0) {
            p->vfunc_88(2, 0x13, 1);
        }
        break;
    }
    b->unk4C0 = 2;
}
}
