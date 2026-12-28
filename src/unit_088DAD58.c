/* unit_088DAD58: 0x088DAD58-0x088DADD8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088DACF8 and unit_088DADD8.
 *
 * Matching. Clears the 0x30 bytes at +0x7F8 and points +0x7F4 at the
 * 0x14-byte entry of the table at 0x089B07A0 whose key is `arg1` (the first
 * entry when none; the list after it ends with 0xFFFF). The list pointer is
 * set through a cast, `(Unk089B07A0 *)D_089B07B4`, so that it is
 * built with `lui` / `addiu` before the first test.
 *
 * Optimized for speed (loop entered without a jump to its test).
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;

extern Unk089B07A0 D_089B07A0;
extern Unk089B07A0 D_089B07B4[];

extern void memset(char *, s32, s32);

void func_088DAD58(Unk088CE05C *arg0, u16 arg1) {
    Unk089B07A0 *e;

    arg0->unk7F4 = &D_089B07A0;
    memset((char *)arg0->unk7F8, 0, 0x30);
    for (e = (Unk089B07A0 *)D_089B07B4; e->unk0 != 0xFFFF; e++) {
        if (e->unk0 == arg1) {
            arg0->unk7F4 = e;
        }
    }
}
