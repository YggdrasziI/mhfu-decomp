/* unit_08864348: 0x08864348-0x08864408 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

u8 func_08864348(UnkObj_A_80 *arg0, s32 arg1, float arg2) {
    float lo;
    float end;
    float lim;
    s32 wrapped = 0;

    if (arg0->unk10[0].unk2E != 0) {
        return 0;
    }
    lo = arg0->unk10[arg1].unk0;
    end = lo + arg0->unk10[arg1].unk4;
    lim = arg0->unk10[arg1].unkC;
    if (end > lim) {
        if (arg0->unk10[arg1].unk2C & 2) {
            end = arg0->unk10[arg1].unk8 + (end - lim);
            wrapped = 1;
        } else {
            end = lim;
        }
    }
    if (!wrapped) {
        if (arg2 >= lo && arg2 < end) {
            return 1;
        }
    } else {
        if (arg2 >= lo && end < lim) {
            return 1;
        }
    }
    return 0;
}
