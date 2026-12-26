/* unit_09B5F140: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F140_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {
extern void func_09B5D5A0_game_task(Unk09AC46B0 *p, s16 a1);
extern void func_09B5D3D8_game_task(Unk09AC46B0 *o);
extern void func_09ABAEF0_game_task(UnkObj_A *p);
extern s32 func_09AD4BD0_game_task(Unk09AC46B0 *o);
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5F140_game_task(Unk09AC46B0 *p);
}

void func_09B5F140_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09B5D5A0_game_task(p, 10);
        func_09B5D3D8_game_task(p);
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if (p->unk240.z * p->unk250.z >= 0.0f) {
            p->unk250.z = 0.0f;
        }
        if (func_09AD4BD0_game_task(p)) {
            p->unk1D5++;
            p->unk280 = 0;
            func_09AC5228_game_task(p, 0x3F, 6, 0);
            p->unk414 = 0x96;
        }
        break;
    case 2:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task(p, 0x42, 6, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
