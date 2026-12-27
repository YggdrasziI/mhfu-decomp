/* unit_09A64BC8: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64BC8_edit_task.
 */
#include "unk_task.h"
#include "unk_import.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void memcpy(void *, void *, s32);
}

void Unk089BAA80::func_09A64BC8_edit_task(Unk089CC438_696F4 *arg1, Unk09A44C60_954_368C *arg2) {
    s32 i;
    s32 j;
    s32 k;

    arg1->unk0 = arg2->unk0;
    arg1->unk4 = arg2->unk4;
    arg1->unk5 = arg2->unk5;
    arg1->unk6 = arg2->unk6;
    arg1->unk7 = arg2->unk7;
    for (i = 0; i < 5; i++) {
        func_09A64D90_edit_task(&arg1->unk8[i], &arg2->unk8[i]);
    }
    arg1->unk238 = arg2->unk62;
    arg1->unk239 = arg2->unk63;
    arg1->unk23A = arg2->unk64;
    if (arg2->unk65 == -1) {
        arg1->unk23B = arg2->unk65;
    } else {
        for (j = 0; j < 5; j++) {
            if (arg2->unk65 == arg2->unk8[j].unk1) {
                arg1->unk23B = j;
                break;
            }
        }
        if (j >= 5) {
            if (arg1->unk238 != 0) {
                arg1->unk238 = 0;
            }
            arg1->unk23B = 0xFF;
        }
    }
    arg1->unk23C = arg2->unk66;
    memcpy(arg1->unk23D, arg2->unk67, 4);
    arg1->unk241 = arg2->unk6B;
    arg1->unk242 = arg2->unk6C;
    arg1->unk244 = arg2->unk6E;
    arg1->unk246 = arg2->unk70;
    arg1->unk247 = arg2->unk71;
    arg1->unk248 = arg2->unk72;
    arg1->unk249 = arg2->unk73;
    arg1->unk24A = arg2->unk74;
    arg1->unk24B = arg2->unk75;
    arg1->unk24C = arg2->unk76;
    arg1->unk24D = arg2->unk77;
    for (k = 0; k < 5; k++) {
        if (arg2->unk78[k] != 0) {
            arg1->unk24E[k] = arg2->unk78[k] - 0xBB;
        } else {
            arg1->unk24E[k] = 0;
        }
    }
}
