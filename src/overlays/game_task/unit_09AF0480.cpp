/* unit_09AF0480: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0480_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Sub790 {
    char pad0[0x20];
    s32 w20;                /* 0x20 */
    s32 w24;                /* 0x24 */
    s32 w28;                /* 0x28 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *);
extern void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
extern void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
extern s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
extern s32 func_09AC9558_game_task(Unk09AC46B0 *o);
extern u8 func_0886A3AC(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
extern void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09AF0480_game_task(Unk09AC46B0 *o);
}

void func_09AF0480_game_task(Unk09AC46B0 *o) {
    Sub790 *s = (Sub790 *)o->unk790;

    if (o->unk1E8 == 0x22) {
        o->unk35E = 10;
    }
    o->unk2BA = 5;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x7E, 0, 0);
        o->unk280 = 2;
        o->unk254 = -3.0f;
        *(s32 *)&o->unk250 = 0;
        *(s32 *)&o->unk258 = 0;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->unk204 < o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228_game_task(o, 0x79, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x44, 0, 0);
            o->unk410 &= ~2;
            o->unk280 = 3;
            func_0886AB7C(D_08A62C7C, o);
        }
        break;
    case 3:
        if (func_08864348(212.0f, &o->unk80, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            if (o->unk1E8 == 8) {
                o->unk414 = 0x708;
            } else {
                o->unk414 = 0x384;
            }
            func_09AC93D8_game_task(o);
            o->unk410 &= ~1;
        }
        break;
    case 4:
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
    case 5:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if (o->unk6DB) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->unk230 = 255.0f * ((float)o->unk414 / 150.0f);
        }
        break;
    }
}
