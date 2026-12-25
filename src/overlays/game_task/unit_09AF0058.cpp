/* unit_09AF0058: 0x09AF0058-0x09AF0408, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF0058_game_task.
 * Owns the jump table jtbl_09C0D5B8_game_task (7 words + 1 pad word).
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_quest.h"

/* func_09AF0058_game_task: sets the halfwords at +0x35E (only when the byte
 * at +0x1E8 is 0x22) and +0x2BA to 10, calls func_09AC92B0_game_task(obj, 0,
 * 0), then steps the byte state at +0x1D5 through a jump table (cases 0-6 in
 * order). C++ for the virtual call. Names and structures are hypotheses read
 * from the code. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, s32 *q);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
u8 func_08864348(UnkObj_A_80 *, s32, float);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09AF0058_game_task(Unk09AC46B0 *o) {
    Sub *s;
    u8 st;

    s = (Sub *)o->unk790;
    if (o->unk1E8 == 0x22) {
        o->unk35E = 10;
    }
    o->unk2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x7E, 0, 0);
        func_08865E40(o);
        *(s32 *)&o->unk244 = 0x42C80000;
        *(s32 *)&o->unk254 = 0xC0300000;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->unk1F4;
        if (o->unk204 >= o->unk2A0 - o->unk2A8) {
            o->unk280 = 2;
            *(s32 *)&o->unk244 = 0x42A00000;
            func_09AC8DE0_game_task(o, &s->w20);
            o->unk1D5++;
        } else {
            o->unk280 = 4;
            func_09AC8CF8_game_task(o, &s->w20);
        }
        break;
    case 2:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->unk204 < o->unk2A0 && o->unk244 < 0.0f) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228_game_task(o, 0x79, 0, 0);
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5 = st + 1;
        func_09AC5228_game_task(o, 0x44, 0, 0);
        o->unk410 &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 4:
        if (func_08864348(&o->unk80, 0, 212.0f)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        if (o->unk1E8 == 8) {
            o->unk414 = 0x708;
        } else {
            o->unk414 = 0x384;
        }
        func_09AC93D8_game_task(o);
        o->unk410 &= ~1;
        break;
    case 5:
        func_09AC9558_game_task(o);
        if (o->unk1E8 == 8 && !func_0886A3AC(D_08A62C7C, o)) {
            break;
        }
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC9608_game_task(o);
            o->unk414 = 0x96;
        }
        break;
    case 6:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    }
}

}
