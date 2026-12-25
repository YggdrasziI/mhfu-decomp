/* unit_09A8FA90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FA90_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_parts.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk08A62C60 *D_08A62C60;
extern void func_08868C04(Unk08A62C60 *, u8, void *, void *, char *, s32, s32);

/* On-screen keyboard (step at +0x1): returns 2 while busy, then 3 when the result at +0x6C is 1, else 0. */
s32 func_09A8FA90_lobby_task(Unk09B22D70_A780 *arg0, char *arg1) {
    switch (arg0->unk1) {
    case 0:
        func_08868C04(D_08A62C60, 2, 0, 0, arg1, 9, 1);
        arg0->unk1 += 1;
        break;
    case 1:
        if (D_08A62C60->unk74 == 0) {
            arg0->unk1 += 1;
        }
        break;
    case 2:
        arg0->unk1 = 0;
        if (D_08A62C60->unk40.unk2C == 1) {
            return 3;
        }
        return 0;
    }
    return 2;
}
