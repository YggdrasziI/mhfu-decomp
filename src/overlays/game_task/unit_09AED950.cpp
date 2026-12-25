/* unit_09AED950: 0x09AED950-0x09AEDD20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AED950_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09AED950_game_task: steps the byte state at +0x1D5 (states 0 to 5
 * and 0x63). C++ for the virtual call at vtable +0x88. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x40 - 0x2C];
    f32 f40;
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AF18D8_game_task(Unk09AC46B0 *o, f32 f);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
void func_09AE93E8_game_task(Unk09AC46B0 *o);

#pragma opt_propagation off
void func_09AED950_game_task(Unk09AC46B0 *o, s32 mode) {
    Sub *s;
    s32 t;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09AC5228_game_task(o, 0x6C, 0, 0);
        o->unk280 = 4;
        func_08865E40(o);
        o->unk248 = 100.0f;
        o->unk244 = 80.0f;
        o->unk254 = -4.5f;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (!(o->unk204 > o->unk2A0 - o->unk2A8)) {
            break;
        }
        o->unk1D5++;
        o->unk280 = 2;
        func_09AF18D8_game_task(o, 8.0f);
        func_08812F90(D_089CBBE4, 3, o);
        break;
    case 2:
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (!(o->unk204 > o->unk2A0)) {
            break;
        }
        o->unk1D5++;
        o->unk244 = 0.0f;
        if (mode == 0) {
            o->unk414 = 30;
        } else {
            o->unk414 = 12;
        }
        break;
    case 3:
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (--o->unk414 <= 0) {
            o->unk1D5++;
        }
        break;
    case 4:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->unk29A != D_089CC438->unk6AF0E || (s32)((o->unk410 & 0x40) != 0) != 0) {
            if (o->unk204 <= o->unk2A0 - o->unk2A8) {
                if (o->unk244 < 0.0f) {
                    o->unk1D5++;
                    o->unk280 = 4;
                    o->unk244 = 0.0f;
                    o->unk254 = 0.0f;
                    func_09AC5228_game_task(o, 0x67, 10, 0);
                    s->f40 = 1000.0f;
                    t = 60;
                    o->unk414 = t;
                    o->unk258 = (s->f40 - (f32)t * o->unk248) / (f32)(t * t / 2);
                    func_09AF18D8_game_task(o, 8.0f);
                }
            }
        } else if (o->unk204 < o->unk2CC) {
            o->unk1D5 = 0x63;
            o->unk204 = o->unk2CC;
            o->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    case 5:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        s->f40 -= o->unk248;
        if (s->f40 <= 0.0f || o->unk248 <= 0.0f) {
            o->unk1D5++;
            func_09AE93E8_game_task(o);
        }
        break;
    case 0x63:
        if (o->unk6DB) {
            o->unk204 = o->unk2CC;
            o->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    }
}

}
