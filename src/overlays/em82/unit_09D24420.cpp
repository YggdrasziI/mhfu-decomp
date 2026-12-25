/* unit_09D24420: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24420_em82.
 * Owns the initialised local arrays at 0x09D30D20 (2x2 floats, 0x10 bytes)
 * and 0x09D30D30 (2 floats, 8 bytes).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
void func_09ACB610(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);
void func_09AC8DE0(Unk09AC46B0 *o, char *a1);
u8 func_09AD9B50(Unk09AC46B0 *o, u16 a1, s32 a2);
void func_09D1D140_em82(Unk09AC46B0 *o);
}

static inline void play(Unk09AC46B0 *obj, s32 a2, s32 a3, s32 base) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            obj->vfunc_88(3, base, 4);
            break;
        case 1:
            obj->vfunc_88(3, base + 12, 4);
            break;
        }
        break;
    case 1:
        switch (a3) {
        case 0:
            obj->vfunc_88(3, base + 6, 4);
            break;
        case 1:
            obj->vfunc_88(3, base + 18, 4);
            break;
        }
        break;
    }
}

extern "C" void func_09D24420_em82(Unk09AC46B0 *obj, s32 a1, s32 a2, s32 a3) {
    f32 t[2][2] = {{60.0f, 130.0f}, {40.0f, 80.0f}};
    f32 t2[2] = {35.0f, 60.0f};
    f32 deg;
    f32 spd;
    Unk089BB5A0_790 *q = (Unk089BB5A0_790 *)obj->unk790;

    switch (obj->unk1D5) {
    case 0:
        if (a1 == 0) {
            obj->unk1D5++;
            obj->unk280 = 0;
            obj->unk410 &= ~2;
            func_09AC5228(obj, 0x6E, 0, 0);
            deg = t[0][a2];
            spd = obj->unk4B0 * (f32)(obj->unk769 + 100) / 100.0f;
            q->unk24 = (u16)(s32)(0.5f + 65536.0f * (deg * spd) / 360.0f) / 30;
            func_08865E40(obj);
            obj->unk248 = 32.0f;
        } else {
            obj->unk1D5 = 3;
            func_09AC5228(obj, 0x70, 0, 0);
        }
        break;
    case 1:
        if (func_08864348(52.0f, &obj->unk80, 0)) {
            func_09ACB610(obj, 0x5C, 0x23, 0);
        }
        if (func_08864408(30.0f, &obj->unk80, 0)) {
            func_09AC8DE0(obj, (char *)&obj->unk1F0);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            switch (*(s8 *)&q->unk39) {
            case 0:
                obj->unk1D5 = 0xA;
                break;
            case 3:
                obj->unk1D5 = 0x14;
                play(obj, a2, a3, 0xB);
                break;
            case 2:
                obj->unk1D5 = 0x15;
                play(obj, a2, a3, 0xC);
                break;
            case 1:
                obj->unk1D5 = 0x16;
                play(obj, a2, a3, 0xD);
                break;
            }
        }
        break;
    case 2:
        obj->unk1D5++;
        func_09AC5228(obj, 0x70, 0, 0);
    case 3:
    case 5:
    case 7:
        func_09AD9B50(obj, *(u16 *)&q->unk24, 2);
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            deg = t[1][a2];
            spd = obj->unk4B0 * (f32)(obj->unk769 + 100) / 100.0f;
            q->unk24 = (u16)(s32)(0.5f + 65536.0f * (deg * spd) / 360.0f) / 30;
            obj->unk248 = t2[a3];
            func_09AC5228(obj, 0x6F, 0, 0);
        }
        break;
    case 4:
    case 6:
    case 8:
        if (func_08864408(10.0f, &obj->unk80, 0)) {
            func_09AC8DE0(obj, (char *)&obj->unk1F0);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            s8 n = --*(s8 *)&q->unk39;
            switch (n) {
            case 0:
            default:
                obj->unk1D5 = 0xB;
                func_09AC5228(obj, 0x71, 0, 0);
                break;
            case 3:
                obj->unk1D5 = 0x14;
                play(obj, a2, a3, 0xB);
                break;
            case 2:
                obj->unk1D5 = 0x15;
                play(obj, a2, a3, 0xC);
                break;
            case 1:
                obj->unk1D5 = 0x16;
                play(obj, a2, a3, 0xD);
                break;
            }
        }
        break;
    case 0xA:
        obj->unk1D5++;
        func_09AC5228(obj, 0x71, 0, 0);
    case 0xB:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk410 &= ~2;
            obj->unk1D5++;
            func_09D1D140_em82(obj);
        }
        break;
    case 0x14:
        if ((bool)obj->unk6DB == true) {
            play(obj, a2, a3, 0xB);
        }
        break;
    case 0x15:
        if ((bool)obj->unk6DB == true) {
            play(obj, a2, a3, 0xC);
        }
        break;
    case 0x16:
        if ((bool)obj->unk6DB == true) {
            play(obj, a2, a3, 0xD);
        }
        break;
    }
}
