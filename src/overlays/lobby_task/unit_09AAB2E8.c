/* unit_09AAB2E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB2E8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865ADC(Unk089BAF3C *, s32, s32, s32);
extern void func_088D5C74(Unk089BAF3C *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(Unk089BAF3C *, s32, s32);
extern void func_09AAF0B0_lobby_task(Unk089BAF3C *, s32, s32, s32);

void func_09AAB2E8_lobby_task(Unk089BAF3C *p) {
    if ((s32)((p->unk10F8 & 1) != 0) != 0) {
        func_09AAEEA8_lobby_task(p, 0, 0xC);
        func_08865ADC(p, 0, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_08865ADC(p, 0, 0, 0);
        func_088D5C74(p, 0x1E, 4, 0);
        break;
    case 1:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AAF0B0_lobby_task(p, 0, 0xA, 0);
        }
        break;
    }
}
