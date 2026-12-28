/* unit_088B2FFC: 0x088B2FFC-0x088B30CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2ED4 and unit_088B30CC.
 *
 * Counts an attempt in arg0[0x22], then for each of the D_09A2851C.unk1169 records
 * of D_09A2851C.unk116C (index in D_09A2851C.unk1168): when func_088B04EC rejects it,
 * copies the whole list to D_09A2851C.unk1490; else sends the list to it with
 * func_088B2854.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void memcpy(void *, void *, s32);
extern s32 func_088B04EC(Unk09A2887C *);
extern void func_088B2854(Unk088B21D0_0 *, Unk09A2887C *, u8 *, Unk09A2887C *);

void func_088B2FFC(Unk088B48A4_0 *arg0) {
    Unk088B21D0_0 a;
    s32 i;
    Unk09A2887C *rec;

    arg0->unk22++;
    rec = D_09A2851C.unk116C;
    i = 0;
    if (D_09A2851C.unk1169 > 0) {
        do {
            D_09A2851C.unk1168 = i;
            if (func_088B04EC(rec) == 0) {
                D_09A2851C.unk1490 = D_09A2851C.unk1168;
                D_09A2851C.unk1491 = D_09A2851C.unk1169;
                memcpy(D_09A2851C.unk1494, D_09A2851C.unk116C, 0x320);
            } else {
                func_088B2854(&a, rec, &D_09A2851C.unk1168, D_09A2851C.unk116C);
            }
            i++;
            rec++;
        } while (i < D_09A2851C.unk1169);
    }
}
