/* unit_08870AC4: 0x08870AC4-0x08870AEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef int s32;

extern char *func_08869750(Unk08A62C7C *, s32);
extern s32 func_0887265C(void *, char *);

s32 func_08870AC4(Unk08A62C7C *arg0, s32 arg1) {
    return func_0887265C((void *) (func_08869750(arg0, arg1 & 0xFFFF)), 0);
}
