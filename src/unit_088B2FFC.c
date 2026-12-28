/* unit_088B2FFC: 0x088B2FFC-0x088B30CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2ED4 and unit_088B30CC.
 *
 * Counts an attempt in arg0[0x22], then for each of the D_09A29685 records
 * of D_09A29688 (index in D_09A29684): when func_088B04EC rejects it,
 * copies the whole list to D_09A299AC; else sends the list to it with
 * func_088B2854.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern u8 D_09A29684;
extern u8 D_09A29685;
extern Unk09A2887C D_09A29688[];
extern u8 D_09A299AC;
extern u8 D_09A299AD;
extern Unk09A2887C D_09A299B0[];

extern void memcpy(void *, void *, s32);
extern s32 func_088B04EC(Unk09A2887C *);
extern void func_088B2854(Unk088B21D0_0 *, Unk09A2887C *, u8 *, Unk09A2887C *);

void func_088B2FFC(Unk088B48A4_0 *arg0) {
    Unk088B21D0_0 a;
    s32 i;
    Unk09A2887C *rec;

    arg0->unk22++;
    rec = D_09A29688;
    i = 0;
    if (D_09A29685 > 0) {
        do {
            D_09A29684 = i;
            if (func_088B04EC(rec) == 0) {
                D_09A299AC = D_09A29684;
                D_09A299AD = D_09A29685;
                memcpy(D_09A299B0, D_09A29688, 0x320);
            } else {
                func_088B2854(&a, rec, &D_09A29684, D_09A29688);
            }
            i++;
            rec++;
        } while (i < D_09A29685);
    }
}
