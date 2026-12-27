/* unit_088984B8: 0x088984B8-0x08898510 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_task.h"

typedef int s32;

extern Unk08A8B1E8 *D_08A8B1E8;
extern void func_08859AE4(Unk09C18FD0_5000 *, char *, s32);

char *func_088984B8(Unk08A8B1E8 *arg0) {
    D_08A8B1E8 = arg0;
    *(s32 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 0;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    func_08859AE4(&arg0->unk14010, arg0->unk10, 0x14000);
    return (char *)arg0;
}
