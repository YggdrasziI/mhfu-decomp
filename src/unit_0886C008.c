/* unit_0886C008: 0x0886C008-0x0886C1E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_types_boot.h"

/* func_0886C008 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk0899D198 D_0899D198[];
extern s32 func_0886BFBC(Unk08A62C7C *, s32);

u16 func_0886C008(Unk08A62C7C *arg0, s32 arg1, s16 arg2) {
    s16 i;
    u16 ret;
    s8 max;

    if ((i = func_0886BFBC(arg0, arg1)) == 0) {
        ret = 5;
        for (i = 0; i < 5; i++) {
            if (arg0->unk6C[i].unk0 == 0 && arg2 > 0) {
                arg0->unk6C[i].unk0 = arg1;
                arg0->unk6C[i].unk2 = arg2;
                ret = 0;
                break;
            }
        }
        if (ret == 5) {
            arg0->unk6C[arg0->unk80].unk0 = arg1;
            arg0->unk6C[arg0->unk80].unk2 = arg2;
            arg0->unk80++;
            if (arg0->unk80 >= 5) {
                arg0->unk80 = 0;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            if (arg0->unk6C[i].unk0 == (u16)arg1) {
                max = D_0899D198[arg1 & 0xFFFF].unk3;
                if (arg2 > 0 && arg0->unk6C[i].unk2 >= max) {
                    arg0->unk6C[i].unk2 = max;
                    ret = 3;
                } else {
                    arg0->unk6C[i].unk2 += (s8)arg2;
                    if (arg0->unk6C[i].unk2 <= 0) {
                        arg0->unk6C[i].unk0 = 0;
                        arg0->unk6C[i].unk2 = 0;
                        ret = 4;
                    } else if (arg0->unk6C[i].unk2 > max) {
                        arg0->unk6C[i].unk2 = max;
                        ret = 2;
                    } else {
                        ret = 1;
                    }
                }
                break;
            }
        }
    }
    return ret;
}
