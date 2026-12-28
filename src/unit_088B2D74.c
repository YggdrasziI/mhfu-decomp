/* unit_088B2D74: 0x088B2D74-0x088B2ED4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2C20 and unit_088B2ED4.
 *
 * Collects the 8-byte addresses of the accepted records at D_09A2851C +
 * 0x116C whose byte at +0xC5 is clear and counts the others. When the
 * count equals D_09A2851C.unk148D the record arg0 moves to its next phase; else
 * its timer +0xC runs down and, when it expires, either moves to the next
 * phase (no retries left at +0x14) or restarts the timer and replies with
 * func_088B2300 to each collected address.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void memset(void *, s32, s32);
extern s32 func_088B04B4(void *);
extern void func_088B2300(Unk088B21D0_0 *, Unk088AEF64_0 *, s32);

void func_088B2D74(Unk088B48A4_0 *arg0) {
    Unk088AEF64_0 buf[4];
    Unk088B21D0_0 a;
    s32 i;
    s32 n;
    s32 k;

    memset(buf, 0, sizeof(buf));
    n = 0;
    k = 0;
    for (i = 0; i < 4; i++) {
        if (func_088B04B4(&D_09A2851C.unk116C[i])) {
            if (D_09A2851C.unk116C[i].unkC5 != 0) {
                n++;
            } else {
                buf[k] = *(Unk088AEF64_0 *) &D_09A2851C.unk116C[i].unk0;
                k++;
            }
        }
    }
    if (n == D_09A2851C.unk148D) {
        arg0->unk22++;
        arg0->unk23 = 0;
        return;
    }
    if (--arg0->unkC >= 0) {
        return;
    }
    if (arg0->unk14 <= 0) {
        arg0->unk22++;
        arg0->unk23 = 0;
    } else {
        arg0->unkC = 0x3C;
        --arg0->unk14;
        for (i = 0; i < 4; i++) {
            if (func_088B04B4(&buf[i])) {
                func_088B2300(&a, &buf[i], D_09A2851C.unk67C.unk58);
            }
        }
    }
}
