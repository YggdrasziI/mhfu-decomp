/* unit_0881B5C4: 0x0881B5C4-0x0881B5F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

/* func_0881B5C4: calls func_0881B5F8 with a zeroed 6-byte buffer. */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_0881B5F8(Unk089CBBEC *, char *, s16, s16, u8 *);

void func_0881B5C4(Unk089CBBEC *arg0, char *arg1, s16 arg2, s16 arg3)
{
    u8 buf[6];

    buf[5] = 0;
    buf[4] = 0;
    buf[3] = 0;
    buf[2] = 0;
    buf[1] = 0;
    buf[0] = 0;
    func_0881B5F8(arg0, arg1, arg2, arg3, buf);
}
