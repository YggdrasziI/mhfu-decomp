/* unit_09D1E6E0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E6E0_em33.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

#pragma optimize_for_size off

typedef struct Vec {
    f32 x, y, z, w;
} Vec __attribute__((aligned(16)));

extern "C" {
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern s32 func_09B63140(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09C5BAB8(UnkObj_A *, s32, f32, s32, s32);
extern void func_09D1FEE8_em33(char *, s16);
extern void func_09B63D30(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32);
extern void func_09ACD390(char *, s32, Vec *, f32);
extern Unk09C18FD0 *D_09C18FD0;
void func_09D1E6E0_em33(char *o);
}

#define KEY(k) func_08864348(k, (UnkObj_A_80 *)(o + 0x80), 0)

void func_09D1E6E0_em33(char *o)
{
    Unk089BB894_790 *sub = &((Unk089BB894 *)o)->unk790;
    s32 n;
    f32 k;
    Vec v;

    if (*(u16 *)(o + 0x324) != *(s16 *)(o + 0x7A6)) {
        sub->unk16 = *(u16 *)(o + 0x324);
    }
    switch (sub->unk16) {
    case 0x3F2:
        if (KEY(4.0f)) {
            func_09C6F370(0.6f, (UnkObj_A *)o, 0x15, 3);
        }
        if (KEY(28.0f)) {
            func_09C6F370(0.6f, (UnkObj_A *)o, 0x11, 3);
        }
        break;
    case 0x3F3:
        if (KEY(12.0f)) {
            func_09C6F370(0.7f, (UnkObj_A *)o, 0x15, 3);
        }
        if (KEY(18.0f)) {
            func_09C6F370(0.7f, (UnkObj_A *)o, 0x11, 3);
        }
        break;
    case 0x3F4:
    case 0x3F5:
        if (sub->unk16 == 0x3F7) {
            if (KEY(12.0f)) {
                func_09C6F370(0.9f, (UnkObj_A *)o, 0x15, 3);
            }
        } else {
            if (KEY(12.0f)) {
                func_09C6F370(0.9f, (UnkObj_A *)o, 0x11, 3);
            }
        }
        break;
    case 0x3F6:
    case 0x415:
        if (KEY(12.0f)) {
            func_09C6F370(0.6f, (UnkObj_A *)o, 0xB, 3);
        }
        if (KEY(16.0f)) {
            func_09C6F370(0.6f, (UnkObj_A *)o, 0xB, 3);
        }
        if (KEY(12.0f)) {
            func_09C6F370(0.6f, (UnkObj_A *)o, 7, 3);
        }
        if (KEY(16.0f)) {
            func_09C6F370(0.6f, (UnkObj_A *)o, 7, 3);
        }
        break;
    case 0x3F7:
    case 0x3FE:
        if (sub->unk16 == 0x3F7) {
            if (KEY(34.0f)) {
                func_09C6F370(0.6f, (UnkObj_A *)o, 0x15, 3);
            }
        } else {
            if (KEY(34.0f)) {
                func_09C6F370(0.6f, (UnkObj_A *)o, 0x11, 3);
            }
        }
        break;
    case 0x3F9:
        if (KEY(20.0f)) {
            func_09B63140(D_09C18FD0, (UnkObj_A *)o, 0xB);
        }
        if (KEY(24.0f)) {
            func_09C6F370(0.9f, (UnkObj_A *)o, 0x16, 3);
        }
        break;
    case 0x3FA:
        if (KEY(26.0f)) {
            func_09C6F370(0.9f, (UnkObj_A *)o, 0x16, 3);
        }
        break;
    case 0x400:
        if (KEY(14.0f)) {
            func_09B63140(D_09C18FD0, (UnkObj_A *)o, 0xC);
        }
        break;
    case 0x427:
        if (KEY(44.0f)) {
            func_09C6F370(2.5f, (UnkObj_A *)o, 2, 6);
        }
        break;
    case 0x413:
        if ((u8)KEY(36.0f) == 1 || (u8)KEY(76.0f) == 1) {
            func_09C6F370(1.0f, (UnkObj_A *)o, 0xB, 0);
        }
        if ((u8)KEY(72.0f) == 1) {
            func_09C6F370(1.0f, (UnkObj_A *)o, 0x11, 0);
        }
        k = 2.0f;
        if (*(f32 *)(o + 0x4B0) != 1.0f) {
            k = k * *(f32 *)(o + 0x4B0);
        }
        if ((u8)KEY(k) == 1) {
            func_09C5BAB8((UnkObj_A *)o, 8, 1.0f, 0x40, *(u16 *)(o + 0x324));
        }
        if (KEY(37.0f)) {
            func_09B63140(D_09C18FD0, (UnkObj_A *)o, 0x17);
        }
        if ((u8)KEY(70.0f) == 1) {
            func_09D1FEE8_em33(o, *(s16 *)(o + 0x324));
        }
        if (KEY(84.0f)) {
            if ((s32)((*(s32 *)(o + 0x638) & 0x20) != 0) == 1) {
                n = 2;
            } else {
                n = 0;
            }
            if ((u32)(*(u8 *)(o + 0x299) - 0x10) < 2) {
                func_09B63D30(D_09C18FD0, (UnkObj_A *)o, 0x17, 8, (s16)(n + 0x10), 0, 0);
            } else {
                func_09B63D30(D_09C18FD0, (UnkObj_A *)o, 0x17, 8, (s16)(n + 0x11), 0, 0);
            }
        }
        break;
    case 0x414:
        if ((u8)KEY(320.0f) == 1) {
            func_09C6F370(2.0f, (UnkObj_A *)o, 2, 7);
        }
        break;
    case 0x42B:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 10.0f;
        func_09ACD390(o, 0x17, &v, 1.0f);
        break;
    }
}
