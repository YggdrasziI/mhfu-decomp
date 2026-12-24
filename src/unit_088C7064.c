/* unit_088C7064: 0x088C7064-0x088C70D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_stage.h"

typedef signed char s8;
typedef int s32;

extern void func_08859AE4(void *, void *, s32);

void func_088C7064(Unk09A4F060 *arg0) {
    char *temp_a1;

    func_08859AE4((char *)&arg0->unkA28C, arg0->unk28C, 0xA000);
    arg0->unkA2C0 = 0;
    arg0->unkA2B8 = 0;
    temp_a1 = *(char **)(char *)arg0;
    if (temp_a1 != 0) {
        *(s32 *)(temp_a1 + 4) = (s32) (*(s32 *)(temp_a1 + 4) & ~2);
    }
    arg0->unkA3E8 = 0;
}
