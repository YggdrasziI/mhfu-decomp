/* unit_08899DE0: 0x08899DE0-0x08899E80 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern int memcpy(char *, char *, s32);
extern int memset(char *, s32, s32);
extern void func_0889A700(Unk088B7078_4);
extern int func_088B3A68(char *, char *, Unk088B7078_Fn, void *);

void func_08899DE0(Unk09A0B544 *arg0, s8 arg1, char *arg2) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x100);
    if (arg2 != 0) {
        memcpy(arg0->unk12A8, arg2, 0x12);
    } else {
        memset(arg0->unk12A8, 0, 0x12);
    }
    arg0->unk12BA = 0x12;
    func_088B3A68((char *)&arg0->unk12DC[arg1], arg0->unk12A8, func_0889A700, arg0);
}
