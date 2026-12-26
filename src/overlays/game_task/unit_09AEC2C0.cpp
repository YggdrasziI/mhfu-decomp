/* unit_09AEC2C0: 0x09AEC2C0-0x09AEC6F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEC2C0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09AEC2C0_game_task: steps the byte state at +0x1D5 (states 0 to 3
 * and 99). State 1 waits for +0x204 to rise above +0x2A0 - +0x2A8, then
 * calls func_08812F90(D_089CBBE4, 3, o). State 2 waits for the float at +0x244 to go negative, then either
 * starts a fall towards +0x2A0 - +0x2A8 or lands on +0x2CC and calls the
 * virtual method at vtable +0x88 with (0, 4, 4). C++ for the virtual call
 * and the bool flag test. Obj is a placeholder class; field names are
 * their offsets. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;

void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, s32 *q);

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AF18D8_game_task(Unk09AC46B0 *o, f32 f);
void func_09AE93E8_game_task(Unk09AC46B0 *o);

static inline void start_fall(Unk09AC46B0 *o, Unk089BC26C_790 *s) {

    if (o->unk200.y < o->unk2A0 - o->unk2A8) {
        o->unk1D5++;
        o->unk280 = 4;
        o->unk200.y = o->unk2A0 - o->unk2A8;
        o->unk240.y = 0.0f;
        o->unk250.y = 0.0f;
        func_09AC5228_game_task(o, 0x67, 10, 0);
        s->unk40 = 1000.0f;
        o->unk414 = 60;
        o->unk250.z = (s->unk40 - (f32)o->unk414 * o->unk240.z) / (f32)(o->unk414 * o->unk414 / 2);
        func_09AF18D8_game_task(o, 8.0f);
    }
}

/* Same as start_fall with the +0x204 store before the +0x280 store (the
 * original orders them differently on its two paths). */
static inline void start_fall2(Unk09AC46B0 *o, Unk089BC26C_790 *s) {

    if (o->unk200.y < o->unk2A0 - o->unk2A8) {
        o->unk1D5++;
        o->unk200.y = o->unk2A0 - o->unk2A8;
        o->unk280 = 4;
        o->unk240.y = 0.0f;
        o->unk250.y = 0.0f;
        func_09AC5228_game_task(o, 0x67, 10, 0);
        s->unk40 = 1000.0f;
        o->unk414 = 60;
        o->unk250.z = (s->unk40 - (f32)o->unk414 * o->unk240.z) / (f32)(o->unk414 * o->unk414 / 2);
        func_09AF18D8_game_task(o, 8.0f);
    }
}

void func_09AEC2C0_game_task(Unk09AC46B0 *o) {
    Unk089BC26C_790 *s;

    s = &((Unk089BC26C *)o)->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 4;
        func_08865E40(o);
        func_09AC5228_game_task(o, 0x77, 0, 0);
        o->unk240.y = 100.0f;
        o->unk240.z = 60.0f;
        o->unk250.y = -8.0f;
        s->unk20 = 0;
        s->unk28 = 0;
        break;
    case 1:
        s->unk24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->unk20);
        if (o->unk200.y > o->unk2A0 - o->unk2A8) {
            o->unk280 = 2;
            func_09AF18D8_game_task(o, 8.0f);
            o->unk1D5++;
            func_08812F90(D_089CBBE4, 3, o);
        }
        break;
    case 2:
        s->unk24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->unk20);
        if (o->unk200.y < o->unk2A0 - o->unk2A8) {
            o->unk280 = 4;
        }
        if (o->unk240.y < 0.0f) {
            if (o->unk29A == D_089CC438->unk6AF0E) {
                if ((s32)((o->unk410 & 0x40) != 0) == 1) {
                    start_fall(o, s);
                } else if (o->unk200.y < o->unk2CC) {
                    o->unk1D5 = 99;
                    o->unk200.y = o->unk2CC;
                    o->vfunc_88(0, 4, 4);
                    func_09AF18D8_game_task(o, 8.0f);
                }
            } else {
                start_fall2(o, s);
            }
        }
        break;
    case 3:
        s->unk24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->unk20);
        s->unk40 -= o->unk240.z;
        if (s->unk40 <= 0.0f || o->unk240.z <= 0.0f) {
            o->unk1D5++;
            func_09AE93E8_game_task(o);
        }
        break;
    case 99:
        if (o->unk6DB) {
            o->unk200.y = o->unk2CC;
            o->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    }
}

}
