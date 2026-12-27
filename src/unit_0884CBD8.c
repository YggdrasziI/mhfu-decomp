/* unit_0884CBD8: 0x0884CBD8-0x0884CDBC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_objects.h"

/* func_0884CBD8: 0x0884CBD8-0x0884CDBC (ULES01213)
 *
 * Inserts a node into bucket list idx (0..19), slot chosen from its depth;
 * list 7 is kept sorted by depth. Pointer locals np/lp force the reloads
 * the original does after the stores.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern s8 D_0893B7BC[];

s32 func_0884CBD8(Unk089CBFFC *arg0, s32 arg1, UnkObj_A *arg2, f32 *arg3, s32 arg4) {
    s32 i = (u8)arg1;
    f32 d;
    f32 t;
    u8 idx;
    s32 k;
    UnkObj_A *p;
    UnkObj_A *prev;
    s8 *np;
    UnkObj_A ***lp;

    if (i < 0 || i >= 20) {
        return 0;
    }
    arg2->unk8 = 0;
    t = arg3[0] * D_089CBBE4->unkB80[2] + arg3[1] * D_089CBBE4->unkB80[6]
         + arg3[2] * D_089CBBE4->unkB80[10] + D_089CBBE4->unkB80[14];
    d = t;
    d *= -1.0f;
    if (d < 0.0f) {
        if ((arg4 & 0xFF) == 1) {
            d = 0.0f;
        } else if (d < -1600.0f) {
            return 0;
        } else {
            d = 0.0f;
        }
    }
    idx = (u8)arg1;
    arg2->unkC = d;
    t = (d - D_089CBBE4->unk0) / (D_089CBBE4->unk4 - D_089CBBE4->unk0);
    np = &D_0893B7BC[idx];
    k = (s32)(*np * t);
    if (k >= *np) {
        return 0;
    }
    lp = (UnkObj_A ***)((char *)(idx * 4) + (s32)arg0 + 0x1BC);
    p = (*lp)[*np - 1 - k];
    if (i == 7) {
        prev = 0;
        if (p != 0) {
            while (1) {
                if (!(!(d >= p->unkC))) {
                    arg2->unk8 = p;
                    if (prev != 0) {
                        prev->unk8 = arg2;
                    } else {
                        (*lp)[*np - 1 - k] = arg2;
                    }
                    break;
                }
                if (p->unk8 == 0) {
                    p->unk8 = arg2;
                    break;
                }
                prev = p;
                p = p->unk8;
            }
        } else {
            (*lp)[*np - 1 - k] = arg2;
        }
    } else {
        arg2->unk8 = p;
        (*lp)[*np - 1 - k] = arg2;
    }
    return 1;
}
