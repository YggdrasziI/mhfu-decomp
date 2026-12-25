/* unit_09B60870: 0x09B60870-0x09B60DA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B60870_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B60870_game_task: refreshes the state copy at +0x7A6 from +0x324,
 * calls func_09B60DA8_game_task with it, then dispatches keyed effect calls
 * per state. Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C6F370(float, UnkObj_A *, s32, s32);
extern void func_09C6F5E8(Vec *, s32, f32);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09B60DA8_game_task(Unk09AC46B0 *, s16);
void func_09B60870_game_task(Unk089BD034 *p);
}

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09B60870_game_task(Unk089BD034 *p) {
    Unk089BD034_790 *q = &p->unk790;
    f32 t;
    Vec v;

    if (p->unk324 != p->unk790.unk16) {
        q->unk16 = p->unk324;
    }
    func_09B60DA8_game_task(p, q->unk16);
    switch (q->unk16) {
    case 0x3F6:
        if (KEY(66.0f)) {
            func_09C6F370(0.7f, (UnkObj_A *)p, 6, 3);
        }
        break;
    case 0x3F7:
        if (KEY(16.0f)) {
            func_09C6F370(2.0f, (UnkObj_A *)p, 4, 3);
        }
        if (KEY(30.0f)) {
            func_09C6F370(3.5f, (UnkObj_A *)p, 0x11, 3);
        }
        break;
    case 0x3F8:
        if (KEY(10.0f) || KEY(14.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)p, 6, 3);
            func_09C6F370(1.2f, (UnkObj_A *)p, 9, 3);
        }
        break;
    case 0x3FA:
    case 0x3FB:
        if (p->unk1E8 == 0x44) {
            if ((KEY(54.0f) || KEY(168.0f)) && func_08865BAC((UnkObj_A *)p) != 0) {
                func_08865F24((UnkObj_A *)p, &v, 10);
                v.y = p->unk2CC;
                func_09C6F5E8(&v, 7, 0.8f * p->unk220);
            }
        }
        break;
    case 0x3FD:
        if (p->unk1E8 == 0x44) {
            if (KEY(34.0f) && func_08865BAC((UnkObj_A *)p) != 0) {
                func_08865F24((UnkObj_A *)p, &v, 6);
                v.y = p->unk2CC;
                func_09C6F5E8(&v, 4, 2.4f * p->unk220);
            }
        }
        break;
    case 0x3FE:
        if (p->unk1E8 == 0x44) {
            if (KEY(24.0f) || KEY(94.0f) || KEY(154.0f)) {
                func_09C8A430(0.5f * p->unk220, (UnkObj_A *)p, 2, 0x2E);
            }
            if (KEY(62.0f) || KEY(118.0f) || KEY(178.0f)) {
                func_09C8A430(0.5f * p->unk220, (UnkObj_A *)p, 3, 0x2D);
            }
            if (KEY(234.0f) && func_08865BAC((UnkObj_A *)p) != 0) {
                func_08865F24((UnkObj_A *)p, &v, 3);
                v.y = p->unk2CC;
                func_09C6F5E8(&v, 7, p->unk220);
            }
        }
        break;
    case 0x3FF:
        if (p->unk1E8 == 0x44) {
            if (KEY(24.0f)) {
                func_09C8A430(0.25f * p->unk220, (UnkObj_A *)p, 0xB, 0);
            }
        }
        break;
    case 0x427:
        t = 2.0f;
        if (p->unk4B0 != 1.0f) {
            t *= p->unk4B0;
        }
        if (KEY(t)) {
            func_09C6F370(0.8f, (UnkObj_A *)p, 2, 7);
        }
        break;
    case 0x42F:
        if (KEY(34.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)p, 2, 6);
        }
        break;
    }
}
