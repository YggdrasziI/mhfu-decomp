/* unit_088912BC: 0x088912BC-0x088912F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"

typedef short s16;
typedef int s32;

extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_088911A0(Unk08A631A8 *, char *);

void func_088912BC(Unk08A631A8 *arg0, s16 arg1, s16 arg2, char *arg3) {
    func_08890DFC(arg0, arg1, arg2);
    func_088911A0(arg0, arg3);
}
