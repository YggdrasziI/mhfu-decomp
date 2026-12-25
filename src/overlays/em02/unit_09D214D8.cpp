/* func_09D214D8_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_camera.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_08865A64(Unk09AC46B0 *o, s32 a);
void func_09AC8CF8(Unk09AC46B0 *o, char *q);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);

void func_09D214D8_em02(Unk09AC46B0 *o) {
    char *sub = o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        o->unk1F0 = 0;
        o->unk1F8 = 0;
        func_09AC5228(o, 0xB, 0, 0);
        func_08865E40(o);
        o->unk244 = -10.0f;
        sub[0x18] = 0;
        func_08865A64(o, 0x20000);
        *(s32 *)(sub + 0x40) = 0;
        *(s32 *)(sub + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(sub + 0x44) = o->unk1F4;
        func_09AC8CF8(o, sub + 0x40);
        if (4284.0f > o->unk204) {
            o->unk1D5++;
            o->unk244 = -20.0f;
        }
        break;
    case 2:
        *(s32 *)(sub + 0x44) = o->unk1F4;
        func_09AC8CF8(o, sub + 0x40);
        if (o->unk204 <= 3584.0f) {
            o->unk1D5++;
            func_09AC5228(o, 0xC, 0, 0);
            o->unk204 = 3584.0f;
            o->unk1F0 = 0;
            o->unk1F8 = 0;
            func_08812F90(D_089CBBE4, 1, o);
        }
        break;
    case 3:
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 8, 0, 0);
        }
        break;
    case 4:
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->vfunc_88(3, 0x15, 4);
        }
        break;
    case 5:
        if (o->unk6DB) {
            o->vfunc_88(3, 0x15, 4);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
}
