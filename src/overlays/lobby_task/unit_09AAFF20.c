/* unit_09AAFF20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFF20_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

void func_09AAFF20_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_088D5C74(o, 0x270, 6, 0);
        o->unk3F4 = 0;
        func_08865ADC(o, 0, 0, 0);
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5 += 1;
            func_08865A64(o, 0x20000);
            func_088D5C74(o, 0xCF, -4, 0x3C);
        }
        break;
    case 2:
    default:
        func_08865A64(o, 0x20000);
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_08865A9C(o, 0x20000);
            func_09AAF0B0_lobby_task(o, 0, 4, 0);
        }
        break;
    }
}
