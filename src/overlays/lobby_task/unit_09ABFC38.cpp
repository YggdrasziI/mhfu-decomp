/* unit_09ABFC38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFC38_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
void func_09ABFC38_lobby_task(UnkObj_A *o);
}

void func_09ABFC38_lobby_task(UnkObj_A *o) {
    s32 r;

    switch (o->unk1D5) {
    case 0:
        switch (o->unk1D6) {
        case 0:
            o->unk414 = (u8)func_088900C4(D_08A631A0, 1);
            ++o->unk1D6;
            func_09ABD108_lobby_task(o, 0x3E9, 4, 0, 0);
            break;
        case 1:
            if (o->unk414 != 0) {
                --o->unk414;
            }
            if (o->unk414 == 0) {
                r = func_088900C4(D_08A631A0, 1) % 100;
                if (r < 40) {
                    o->unk1D5 = 0;
                    o->unk1D6 = 0;
                } else if (r < 80) {
                    o->unk1D5 = 1;
                    o->unk1D6 = 0;
                } else {
                    o->unk1D5 = 2;
                    o->unk1D6 = 0;
                }
            }
            break;
        }
        break;
    case 1:
        switch (o->unk1D6) {
        case 0:
            func_09ABD108_lobby_task(o, 0x3ED, 4, 0, 0);
            ++o->unk1D6;
            break;
        case 1:
            if ((o->unk80.unk10[0].unk2C & 1) == 0) {
                o->unk1D5 = 0;
                o->unk1D6 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (o->unk1D6) {
        case 0:
            func_09ABD108_lobby_task(o, 0x3EE, 4, 0, 0);
            ++o->unk1D6;
            break;
        case 1:
            if ((o->unk80.unk10[0].unk2C & 1) == 0) {
                o->unk1D5 = 0;
                o->unk1D6 = 0;
            }
            break;
        }
        break;
    }
}
