/* unit_09AC70A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC70A8_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk09CFBBF0 *D_09CFBBF0;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
void func_09AC70A8_lobby_task(Unk09AC46B0 *obj);
}

void func_09AC70A8_lobby_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk4EF = obj->unk299;
        obj->unk200 = 10619.0f;
        obj->unk204 = -23.0f;
        obj->unk208 = 10156.0f;
        ((Vec *)&obj->unk4B0)->x = ((Vec *)&obj->unk200)->x;
        ((Vec *)&obj->unk4B0)->y = ((Vec *)&obj->unk200)->y;
        ((Vec *)&obj->unk4B0)->z = ((Vec *)&obj->unk200)->z;
        ((Vec *)&obj->unk4B0)->w = ((Vec *)&obj->unk200)->w;
        obj->unk1F4 = 0x638E;
        obj->unk2CC = obj->unk204;
        if (obj->unk324 == 0x418) {
            obj->unk1D5 = 2;
        } else {
            obj->unk4EE = 3;
            func_09ABD108_lobby_task(obj, 0x419, 0, 0x56, 0);
            obj->unk1D5 = 1;
        }
        func_08865A64(obj, 0x20000);
        D_09CFBBF0->unk4 = 1;
        break;
    case 1:
        break;
    case 2:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09ABD108_lobby_task(obj, 0x419, 6, 0, 0);
            *(s32 *)((char *)obj + 0x4E0) = 0;
            (obj->unk1D5)++;
        }
        break;
    case 3:
        if (func_08864348(&obj->unk80, 0, 86.0f)) {
            func_08865A9C(obj, 0x20000);
            (obj->unk1D5)++;
        }
        break;
    case 4:
        D_09CFBBF0->unk4 = 0;
        break;
    }
}
