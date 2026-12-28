/* unit_088AF020: 0x088AF020-0x088AF110 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AEFCC and unit_088AF110.
 *
 * Periodic update while D_09A1FDE0.unk4E8 is set: every 61 calls, request 2
 * (func_088AF110, reply dropped) and func_088AFAD0 on D_09A1FDE0.unk410; every
 * 301 calls, sets +0x17F of each of the four 0xC8-byte records at
 * D_09A1FDE0 whose entry at +0xB8 func_088B04B4 accepts and whose
 * +0x17E is clear, then clears +0x17E of the four records.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern s32 D_09A201EC;
extern Unk09A1FDE0 D_09A1FDE0;

extern void func_088AF110(Unk088B21D0_0 *);
extern void func_088AFAD0(char *);
extern s32 func_088B04B4(Unk09A2887C *);

void func_088AF020(void) {
    Unk088B21D0_0 id;
    s32 i;

    if (D_09A1FDE0.unk4E8 == 0) {
        return;
    }
    if (--D_09A1FDE0.unk408 < 0) {
        D_09A1FDE0.unk408 = 60;
        func_088AF110(&id);
        func_088AFAD0((char *) &D_09A1FDE0.unk410);
    }
    if (--D_09A201EC < 0) {
        D_09A201EC = 300;
        for (i = 0; i < 4; i++) {
            if (func_088B04B4(&D_09A1FDE0.unkB8[i])) {
                if (D_09A1FDE0.unkB8[i].unkC6 == 0) {
                    D_09A1FDE0.unkB8[i].unkC7 = 1;
                }
            }
        }
        D_09A1FDE0.unkB8[0].unkC6 = 0;
        D_09A1FDE0.unkB8[1].unkC6 = 0;
        D_09A1FDE0.unkB8[2].unkC6 = 0;
        D_09A1FDE0.unkB8[3].unkC6 = 0;
    }
}
