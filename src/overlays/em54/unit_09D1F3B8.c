/* unit_09D1F3B8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F3B8_em54.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

void func_09D1F3B8_em54(Unk09AC46B0 *p, s32 on) {
    char *sub = p->unk790;

    if (on == 1) {
        *(u8 *)(sub + 0x42) = 1;
        *(s16 *)(sub + 0x44) = 90;
    } else {
        *(u8 *)(sub + 0x42) = 0;
        *(s16 *)(sub + 0x44) = 0;
    }
}
