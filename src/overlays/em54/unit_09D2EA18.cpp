/* unit_09D2EA18: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2EA18_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09ACB610(UnkObj_A *o, s32 a1, s32 a2, s32 a3);
void func_09D2EA18_em54(Unk089BECA0 *o, s32 frame, u32 idx, s32 kind);
}

void func_09D2EA18_em54(Unk089BECA0 *o, s32 frame, u32 idx, s32 kind) {
    Unk089BECA0_790 *sub = &o->unk790;
    s32 base = 0;
    f32 t = frame;
    f32 speed = o->unk4B0;

    if (speed != 1.0f && t == 2.0f) {
        t *= speed;
    }
    if (func_08864348(t, &o->unk80, 0)) {
        if (sub->unk7 == 1) {
            switch (kind) {
            case 0x1A:
            case 0x1F:
            case 8:
            case 0xD:
                if (idx < 6 || idx > 0x15) {
                    base = 0x64;
                }
                break;
            }
        }
        func_09ACB610((UnkObj_A *)o, idx + base, kind, 0);
    }
}
