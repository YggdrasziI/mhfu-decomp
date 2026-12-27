/* unit_09AAB218: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB218_lobby_task.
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
extern void func_08865A64(Unk089BAF3C *, s32);
extern void func_088D5C74(Unk089BAF3C *, s32, s32, s32);
extern void func_09AAEE70_lobby_task(Unk089BAF3C *, unsigned short, unsigned short, s32);
extern void func_09AAEEA8_lobby_task(Unk089BAF3C *, s32, s32);

void func_09AAB218_lobby_task(Unk089BAF3C *p) {
    if ((s32)((p->unk10F8 & 1) != 0) == 1) {
        func_09AAEEA8_lobby_task(p, 0, 2);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk3F4 = 0;
        p->unk1F4 = p->unk320;
        func_088D5C74(p, 0x2A, 0, 0);
        func_08865ADC(p, 0, 0, 0);
        func_08865A64(p, 0x1000);
        break;
    case 1:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AAEE70_lobby_task(p, 0, 2, 0);
        }
        break;
    }
}
