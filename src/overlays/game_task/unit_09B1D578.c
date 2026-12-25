/* unit_09B1D578: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B1D578_game_task, and its jump
 * table jtbl_09C0E4D8_game_task (8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef short s16;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_09B1D578_game_task(Unk09AC46B0 *arg0, s16 arg1) {
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(arg0->unk50.unk0, arg1);
    p = func_08862768(arg0->unk50.unk0, arg1, 0);
    i = 0;
    if (n > 0) do {
        e = &arg0->unk50.unk8[*p];
        e->unk0[3] = arg0->unk230;
        switch (arg1) {
        case 0:
            switch (i) {
            case 1:
            case 4:
                if ((s32)((arg0->unk638 & 0x20) != 0) == 1) {
                    e->unk0[3] = 0;
                }
                if (i == 1) {
                    goto c2;
                }
                goto c5;
            case 0:
            case 3:
                if ((s32)((arg0->unk638 & 0x20) != 0) == 0) {
                    e->unk0[3] = 0;
                }
                if (i != 0) {
                    goto c5;
                }
            case 2:
            c2:
                if (arg0->unk57C[6].unk6 > 0) {
                    e->unk0[3] = 0;
                }
                break;
            case 5:
            c5:
                if (arg0->unk57C[5].unk6 > 0) {
                    e->unk0[3] = 0;
                }
                break;
            case 6:
                if (arg0->unk57C[6].unk6 <= 0) {
                    e->unk0[3] = 0;
                }
                break;
            case 7:
                if (arg0->unk57C[5].unk6 <= 0) {
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        case 3:
            if (i != arg0->unk4AE) {
                e->unk0[3] = 0;
            } else if (arg0->unk57C[2].unk6 >= 2) {
                e->unk0[3] = 0;
            }
            break;
        }
        i++;
        p++;
    } while (i < n);
}
